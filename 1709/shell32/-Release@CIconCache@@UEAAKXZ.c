/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x180099AF0
 * Callers:
 *     IconCacheCreate @ 0x180084858 (IconCacheCreate.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180091404 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800917D4 (IconCacheDestroy.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x180094FC0 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800974F0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800986A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18009975C (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18022F77C (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
