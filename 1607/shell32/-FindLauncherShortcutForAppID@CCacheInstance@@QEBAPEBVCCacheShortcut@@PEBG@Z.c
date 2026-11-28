/*
 * XREFs of ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18025D008
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1805688D0 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x180185C64 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x180185C7C (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 */

const struct CCacheShortcut *__fastcall CCacheInstance::FindLauncherShortcutForAppID(
        CCacheInstance *this,
        LPCWCH lpString1)
{
  __int64 v2; // rbx
  int LauncherShortcutCount; // eax
  int v6; // edi
  int v7; // esi
  int v8; // r14d
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  const struct CCacheShortcut *v10; // r13
  const WCHAR *v11; // r8
  int v12; // eax

  v2 = 0LL;
  if ( lpString1 )
  {
    LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(this);
    if ( LauncherShortcutCount > 0 )
    {
      v6 = LauncherShortcutCount - 1;
      v7 = 0;
      while ( v7 <= v6 )
      {
        v8 = v7 + (v6 - v7) / 2;
        LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(this, v8);
        v10 = LauncherShortcutByIndex;
        if ( *((_DWORD *)LauncherShortcutByIndex + 11) == -1 )
          v11 = 0LL;
        else
          v11 = (const WCHAR *)(*((_QWORD *)this + 2) + *((unsigned int *)LauncherShortcutByIndex + 11));
        v12 = CompareStringOrdinal(lpString1, -1, v11, -1, 1) - 2;
        if ( v12 >= 0 )
        {
          if ( v12 <= 0 )
            return v10;
          v7 = v8 + 1;
        }
        else
        {
          v6 = v8 - 1;
        }
      }
    }
  }
  return (const struct CCacheShortcut *)v2;
}
