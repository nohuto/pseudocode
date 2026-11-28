/*
 * XREFs of ?SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800A8F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z @ 0x1800A80E4 (--$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility::SetValue(
        SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility *this,
        char a2)
{
  int v2; // eax
  signed int v3; // ebx
  HWND WindowW; // rax
  char v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
  {
    v7 = 0;
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v7 = 1;
  }
  v2 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"TaskbarAppsVisibleInTabletMode",
         4u,
         (BYTE *)&v7,
         4u);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
      SendNotifyMessageW(WindowW, 0x5CAu, 1uLL, 0LL);
    LOBYTE(v7) = 1;
    TaskbarAppIconsTelemetry::TaskbarAppIconsSettingChanged<bool const &,bool>((__int64)&v6, (__int64)&v7);
  }
  return (unsigned int)v3;
}
