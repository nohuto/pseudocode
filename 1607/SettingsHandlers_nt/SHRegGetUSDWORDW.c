/*
 * XREFs of SHRegGetUSDWORDW @ 0x180285330
 * Callers:
 *     ?GetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180091230 (-GetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180091370 (-GetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180226B00 (-GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180226C40 (-GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180226D80 (-GetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ @ 0x1802CE730 (-GetMultiMonTaskbarState@TrayCommon@@YA-AW4MultiMonTaskbarState@1@XZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  LSTATUS DWORD; // eax
  unsigned int v6; // ecx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v9 = HIDWORD(a1);
  v8 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced", a2, &v8) >= 0 )
  {
    return v8;
  }
  else
  {
    DWORD = SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              a2,
              &v8);
    v6 = v8;
    if ( DWORD < 0 )
      return a3;
  }
  return v6;
}
