/*
 * XREFs of ?Release@CUserEventTimer@@UEAAKXZ @ 0x1803B7160
 * Callers:
 *     CUserEventTimer_CreateInstance @ 0x1803B7890 (CUserEventTimer_CreateInstance.c)
 * Callees:
 *     ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x1803B6F00 (--_ECUserEventTimer@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CUserEventTimer::Release(CUserEventTimer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CUserEventTimer::`vector deleting destructor'(this, 1);
  return v1;
}
