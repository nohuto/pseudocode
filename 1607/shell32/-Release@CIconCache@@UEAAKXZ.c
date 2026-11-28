/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x18025B4F0
 * Callers:
 *     IconCacheCreate @ 0x18002A8BC (IconCacheCreate.c)
 *     IconCacheDestroy @ 0x18002B0AC (IconCacheDestroy.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x180041D00 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800C2C10 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800C7D90 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802DBCFC (--1CIconCache@@AEAA@XZ.c)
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
