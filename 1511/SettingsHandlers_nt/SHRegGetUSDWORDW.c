/*
 * XREFs of SHRegGetUSDWORDW @ 0x180216708
 * Callers:
 *     ?GetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180064B70 (-GetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801F8C80 (-GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801F8DC0 (-GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801F8F00 (-GetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  LSTATUS DWORDW; // eax
  unsigned int v6; // ecx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v9 = HIDWORD(a1);
  v8 = 0;
  if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced", a2, &v8) >= 0 )
  {
    return v8;
  }
  else
  {
    DWORDW = SHRegGetDWORDW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               a2,
               &v8);
    v6 = v8;
    if ( DWORDW < 0 )
      return a3;
  }
  return v6;
}
