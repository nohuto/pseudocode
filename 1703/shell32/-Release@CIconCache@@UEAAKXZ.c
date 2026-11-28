/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x180199CC0
 * Callers:
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800349C0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18007DAEC (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheCreate @ 0x18009B148 (IconCacheCreate.c)
 *     IconCacheDestroy @ 0x18009B8D4 (IconCacheDestroy.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x1800D3560 (-Release@CLayerCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18022DD38 (--1CIconCache@@AEAA@XZ.c)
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
