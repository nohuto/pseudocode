/*
 * XREFs of ?Release@CUserEventTimer@@UEAAKXZ @ 0x180331C30
 * Callers:
 *     CUserEventTimer_CreateInstance @ 0x1803322F0 (CUserEventTimer_CreateInstance.c)
 * Callees:
 *     ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x180331A10 (--_ECUserEventTimer@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CUserEventTimer::Release(CUserEventTimer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CUserEventTimer::`vector deleting destructor'(this, 1);
  return v1;
}
