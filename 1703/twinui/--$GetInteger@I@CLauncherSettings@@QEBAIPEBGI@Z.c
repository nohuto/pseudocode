/*
 * XREFs of ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z @ 0x1802E141C
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x1802E1704 (--0CRearrangeBehavior@@QEAA@XZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall CLauncherSettings::GetInteger<unsigned int>(
        CLauncherSettings *this,
        const wchar_t *pszName,
        unsigned int defaultValue)
{
  unsigned int v3; // ebx
  unsigned int dwValue; // [rsp+40h] [rbp+18h] BYREF

  dwValue = defaultValue;
  v3 = 120;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         L"Tile_AutoScrollRegionWidth",
         &dwValue) >= 0 )
    return dwValue;
  return v3;
}
