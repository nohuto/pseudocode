/*
 * XREFs of ??_EBackTracker@@UEAAPEAXI@Z @ 0x180501A00
 * Callers:
 *     ??_EBackTracker@@WBA@EAAPEAXI@Z @ 0x1801EB610 (--_EBackTracker@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1BackTracker@@UEAA@XZ @ 0x1805018E4 (--1BackTracker@@UEAA@XZ.c)
 */

BackTracker *__fastcall BackTracker::`vector deleting destructor'(BackTracker *this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
