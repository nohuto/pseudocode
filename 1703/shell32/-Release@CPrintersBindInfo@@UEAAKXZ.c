/*
 * XREFs of ?Release@CPrintersBindInfo@@UEAAKXZ @ 0x180018C00
 * Callers:
 *     Printers_CreateBindInfo @ 0x180018B40 (Printers_CreateBindInfo.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPrintersBindInfo::Release(CPrintersBindInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
