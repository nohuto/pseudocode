/*
 * XREFs of ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18056C68C
 * Callers:
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805684D0 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x180185C64 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x180185C7C (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 */

const struct CCacheShortcut *__fastcall CCacheInstance::FindLauncherShortcutForAppPath(
        CCacheInstance *this,
        LPCWCH lpString2)
{
  const struct CCacheShortcut *v2; // rbx
  int i; // esi
  CCacheInstance *v6; // rcx
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  const struct CCacheShortcut *v8; // rbp
  const WCHAR *v9; // rcx

  v2 = 0LL;
  for ( i = 0; i < (int)CCacheInstance::GetLauncherShortcutCount(this); ++i )
  {
    LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v6, i);
    v8 = LauncherShortcutByIndex;
    if ( *((_DWORD *)LauncherShortcutByIndex + 13) == -1 )
      v9 = 0LL;
    else
      v9 = (const WCHAR *)(*((_QWORD *)this + 2) + *((unsigned int *)LauncherShortcutByIndex + 13));
    if ( CompareStringOrdinal(v9, -1, lpString2, -1, 1) == 2 )
      v2 = v8;
  }
  return v2;
}
