/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x18021EE20
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800BA6A0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800BAF20 (IconCacheDestroy.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800BECF0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x1800BEFB0 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     IconCacheCreate @ 0x1800D8CFC (IconCacheCreate.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18027C81C (--1CIconCache@@AEAA@XZ.c)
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
