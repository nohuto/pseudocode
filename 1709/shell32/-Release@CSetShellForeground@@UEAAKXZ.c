/*
 * XREFs of ?Release@CSetShellForeground@@UEAAKXZ @ 0x1800FFA90
 * Callers:
 *     CSetShellForeground_CreateInstance @ 0x1800FFA00 (CSetShellForeground_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CSetShellForeground::Release(CSetShellForeground *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSetShellForeground::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
