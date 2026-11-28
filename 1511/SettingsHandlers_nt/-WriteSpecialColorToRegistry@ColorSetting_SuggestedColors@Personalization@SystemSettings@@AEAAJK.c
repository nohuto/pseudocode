/*
 * XREFs of ?WriteSpecialColorToRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJK@Z @ 0x18015CBD0
 * Callers:
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015B030 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800C5A74 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::WriteSpecialColorToRegistry(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int a2)
{
  unsigned __int32 v2; // eax
  const char *v3; // r9
  __int64 v4; // rdx
  unsigned __int32 v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  hKey = (HKEY)this;
  v2 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         0,
         2u,
         &hKey);
  if ( v2 )
  {
    v3 = (const char *)v2;
    v4 = 464LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v4,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
             v3);
  }
  v6 = RegSetValueExW(hKey, L"SpecialColor", 0, 4u, (const BYTE *)&Data, 4u);
  RegCloseKey(hKey);
  if ( v6 )
  {
    v3 = (const char *)v6;
    v4 = 469LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v4,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
             v3);
  }
  return 0LL;
}
