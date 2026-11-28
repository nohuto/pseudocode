/*
 * XREFs of ??_EBackTracker@@UEAAPEAXI@Z @ 0x18041B3BC
 * Callers:
 *     ??_EBackTracker@@WBA@EAAPEAXI@Z @ 0x180137930 (--_EBackTracker@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1BackTracker@@UEAA@XZ @ 0x18041B1EC (--1BackTracker@@UEAA@XZ.c)
 */

BackTracker *__fastcall BackTracker::`vector deleting destructor'(BackTracker *this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
