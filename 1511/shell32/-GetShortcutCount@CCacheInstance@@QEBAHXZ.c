/*
 * XREFs of ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800ACBC0
 * Callers:
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800A5338 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800ACC40 (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ @ 0x1800AD1D0 (-_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x18015A8A0 (-RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType.c)
 *     ?GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x18022164C (-GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805939A0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetShortcutCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 48);
  return result;
}
