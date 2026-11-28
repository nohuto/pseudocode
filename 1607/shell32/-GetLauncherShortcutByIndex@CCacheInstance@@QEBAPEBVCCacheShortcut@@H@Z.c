/*
 * XREFs of ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x180185C7C
 * Callers:
 *     ?Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1801859F0 (-Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 *     ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18025D008 (-FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180567C80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z @ 0x1805682B0 (-GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180568B10 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 *     ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18056C68C (-FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 * Callees:
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x180185C64 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 */

const struct CCacheShortcut *__fastcall CCacheInstance::GetLauncherShortcutByIndex(CCacheInstance *this, int a2)
{
  __int64 v2; // r8
  int LauncherShortcutCount; // eax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rcx

  v2 = 0LL;
  if ( a2 >= 0 )
  {
    LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(this);
    if ( (int)v5 < LauncherShortcutCount )
    {
      v7 = *(_QWORD *)(v4 + 32);
      if ( *(_DWORD *)(v7 + 68) == -1 )
        v8 = v2;
      else
        v8 = v6 + *(unsigned int *)(v7 + 68);
      if ( *(_DWORD *)(v8 + 4 * v5) != -1 )
        return (const struct CCacheShortcut *)(v6 + *(unsigned int *)(v8 + 4 * v5));
    }
  }
  return (const struct CCacheShortcut *)v2;
}
