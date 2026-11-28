/*
 * XREFs of ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801934C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170CFC (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??$Start@$$V@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x180191478 (--$Start@$$V@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801919D0 (--1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18019384C (-RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801A085C (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::Invoke(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        HWND a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  ThemeSettingsTelemetry::RevertToCustomThemeActivity::Start<>((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
  v4 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v3, *((_DWORD *)this + 60));
  v5 = v4;
  if ( v4 >= 0 )
  {
    ThemeSettingsTelemetry::RevertToCustomThemeActivity::RevertToCustomTheme((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v7,
      0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x283,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v4);
  }
  ThemeSettingsTelemetry::RevertToCustomThemeActivity::~RevertToCustomThemeActivity((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
  return v5;
}
