/*
 * XREFs of ?GetPlacesShortcutCount@CCacheInstance@@QEBAHXZ @ 0x18056C788
 * Callers:
 *     ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x180185A68 (-RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType.c)
 *     ?GetPlacesShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x18056C738 (-GetPlacesShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetPlacesShortcutCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 80);
  return result;
}
