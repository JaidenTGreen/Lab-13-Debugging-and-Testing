# Lab-13-Debugging-and-Testing
1. Is there a fault in the program? If so, locate it and explain.

Yes.
The loop starts at i = 1, which skips the first attendance value.
It should start at i = 0 so that all 10 lectures are counted.
This is a fault in the code logic.

2. A test case that does NOT execute the fault

Goal: We want a test case where the skipped element (attendance[0]) does not matter.

Test Case (10 values):
[1,1,1,1,1,1,1,1,1,1]
(all present)

Expected Output: false (0 absences < 3)
Actual Output: false
Reason: The first element is 1, so skipping it does not change the absence count.

3. A test case that executes the fault but does NOT cause an error state

To execute the fault, the first element must differ from the others.
To avoid an error state, skipping it must still give the correct absence count.

Test Case:
[0,1,1,1,1,1,1,1,1,1]

Absences counted (incorrect logic): only positions 1–9 → 0 absences
Correct absences: also 0 absences (because the first absence still wouldn’t make the student fail)

Expected Output: false
Actual Output: false
Reason: Even though the first element was skipped, the outcome is still correct.
(So the program executed the fault but didn’t enter an incorrect internal state.)

4. A test case that results in an error state but NOT a failure

We need skipping the first element to cause the internal absence count to be wrong, but the final “fails course?” result is still correct.

Test Case:
[0,0,0,1,1,1,1,1,1,1]

Correct absences: 3
Program counts: only positions 1–9 → absences = 2

Expected Output: true (3 absences → fail)
Actual Output: false (program thinks 2 absences → pass)

BUT WAIT — this actually does cause a failure (wrong external behavior).
So this test case is not valid for Q4.

We instead need both numbers < 3.

Correct Q4 Test Case:
[0,0,1,1,1,1,1,1,1,1]

Correct absences: 2
Program counts: positions 1–9 → absences = 1

Internal state is wrong → error state

But both counts < 3 → student still passes

Expected Output: false
Actual Output: false
No failure, because the user sees the correct final result.

5. A test case that results in a failure

We want the wrong absence count to change the final pass/fail result.

Test Case:
[0,0,0,1,1,1,1,1,1,1]

Correct absences: 3 → student fails
Program counts: only 2 → student passes

Expected Output: true
Actual Output: false
This is a failure (wrong external behavior).
