/*
 * XREFs of ?_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z @ 0x180173D04
 * Callers:
 *     ??0WelcomeScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180170C60 (--0WelcomeScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172D60 (-GetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 * Callees:
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::_GetSetting(
        unsigned int *a1)
{
  int DWORDW; // eax
  unsigned int v4; // edi
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  if ( a1 )
  {
    v7 = 0;
    DWORDW = SHRegGetDWORDW(
               -2147483646LL,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PPI\\WelcomeSettings",
               L"BackgroundCategory",
               &v7);
    v4 = DWORDW;
    if ( DWORDW < 0 )
    {
      v8 = 3;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v8,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)DWORDW,
        "SHRegGetDWORDW( (( HKEY ) (ULONG_PTR)((LONG)0x80000002) ), L\"SOFTWARE\\\\Microsoft\\\\Windows\\\\CurrentVersion"
        "\\\\PPI\" L\"\\\\WelcomeSettings\", L\"BackgroundCategory\", &category)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(117) : SystemSettin"
        "gs::Personalization::WelcomeScreenChooseBackgroundCategory::_GetSetting",
        (char *)MultiByteStr);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x75,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
        (const char *)v4,
        (int)MultiByteStr,
        v5);
    }
    *a1 = v7;
    return 0LL;
  }
  else
  {
    v8 = 1;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v8,
      (enum Microsoft::PPI::Tracing::FailureType *)0x80070057LL,
      "pdwValue ==> ((HRESULT)0x80070057L)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(113) : SystemSettings"
      "::Personalization::WelcomeScreenChooseBackgroundCategory::_GetSetting",
      (char *)MultiByteStr);
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x71,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)0x80070057LL,
      (int)MultiByteStr,
      v5);
    return 2147942487LL;
  }
}
