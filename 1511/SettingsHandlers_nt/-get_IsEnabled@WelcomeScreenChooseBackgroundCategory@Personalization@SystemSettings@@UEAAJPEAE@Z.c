/*
 * XREFs of ?get_IsEnabled@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801741E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::get_IsEnabled(
        SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *this,
        unsigned __int8 *a2)
{
  const char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    *a2 = 1;
    return 0LL;
  }
  else
  {
    v5 = 1;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v5,
      (enum Microsoft::PPI::Tracing::FailureType *)0x80070057LL,
      "pValue ==> ((HRESULT)0x80070057L)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(43) : SystemSettings:"
      ":Personalization::WelcomeScreenChooseBackgroundCategory::get_IsEnabled",
      (char *)MultiByteStr);
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x2B,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)0x80070057LL,
      (int)MultiByteStr,
      v3);
    return 2147942487LL;
  }
}
