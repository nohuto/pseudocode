/*
 * XREFs of ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x180007DB0
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x180007800 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800ACBD8 (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800ACC28 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 */

const struct CCacheShortcut *__fastcall CCacheInstance::FindLauncherShortcutForAppID(
        CCacheInstance *this,
        LPCWCH lpString1)
{
  __int64 v2; // rbx
  int LauncherShortcutCount; // eax
  int v6; // edi
  int v7; // esi
  int v8; // r15d
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  const struct CCacheShortcut *v10; // rbp
  const WCHAR *v11; // r8
  int v12; // eax

  v2 = 0LL;
  if ( !lpString1 )
    return (const struct CCacheShortcut *)v2;
  LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(this);
  if ( LauncherShortcutCount <= 0 )
    return (const struct CCacheShortcut *)v2;
  v6 = LauncherShortcutCount - 1;
  v7 = 0;
  if ( LauncherShortcutCount - 1 < 0 )
    return (const struct CCacheShortcut *)v2;
  while ( 1 )
  {
    v8 = v7 + (v6 - v7) / 2;
    LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(this, v8);
    v10 = LauncherShortcutByIndex;
    if ( *((_DWORD *)LauncherShortcutByIndex + 11) == -1 )
      v11 = 0LL;
    else
      v11 = (const WCHAR *)(*((_QWORD *)this + 2) + *((unsigned int *)LauncherShortcutByIndex + 11));
    v12 = CompareStringOrdinal(lpString1, -1, v11, -1, 1) - 2;
    if ( v12 < 0 )
    {
      v6 = v8 - 1;
      goto LABEL_9;
    }
    if ( v12 <= 0 )
      break;
    v7 = v8 + 1;
LABEL_9:
    if ( v7 > v6 )
      return (const struct CCacheShortcut *)v2;
  }
  if ( !AreImmersiveShortcutsDisabled() || (*((_BYTE *)v10 + 76) & 4) == 0 )
    return v10;
  return (const struct CCacheShortcut *)v2;
}
