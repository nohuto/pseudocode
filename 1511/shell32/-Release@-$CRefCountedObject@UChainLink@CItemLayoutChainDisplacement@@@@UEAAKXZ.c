/*
 * XREFs of ?Release@?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@UEAAKXZ @ 0x1805C9FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>::Release(void *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
  if ( !v2 && lpMem )
  {
    CSet<_GUID>::~CSet<_GUID>((void **)lpMem + 1);
    CZeroInitNew::operator delete(lpMem);
  }
  return v2;
}
