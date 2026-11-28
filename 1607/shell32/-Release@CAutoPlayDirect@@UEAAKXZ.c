/*
 * XREFs of ?Release@CAutoPlayDirect@@UEAAKXZ @ 0x180304CD0
 * Callers:
 *     CAutoPlayDirect_CreateInstance @ 0x180308DE0 (CAutoPlayDirect_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
