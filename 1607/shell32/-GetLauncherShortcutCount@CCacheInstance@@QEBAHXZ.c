/*
 * XREFs of ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x180185C64
 * Callers:
 *     ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x180185A68 (-RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x180185C7C (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18025D008 (-FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180567C80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z @ 0x1805682B0 (-GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180568B10 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 *     ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18056C68C (-FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetLauncherShortcutCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 72);
  return result;
}
