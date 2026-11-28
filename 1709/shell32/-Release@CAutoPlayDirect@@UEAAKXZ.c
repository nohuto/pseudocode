/*
 * XREFs of ?Release@CAutoPlayDirect@@UEAAKXZ @ 0x180255880
 * Callers:
 *     CAutoPlayDirect_CreateInstance @ 0x1802598E0 (CAutoPlayDirect_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CAutoPlayDirect::Release(CAutoPlayDirect *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAutoPlayDirect::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
