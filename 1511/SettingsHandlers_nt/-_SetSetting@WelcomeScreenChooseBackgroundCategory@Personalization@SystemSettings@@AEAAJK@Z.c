/*
 * XREFs of ?_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z @ 0x180173FF0
 * Callers:
 *     ?HandleNotification@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAX_N@Z @ 0x180172F10 (-HandleNotification@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAX_.c)
 *     ?SetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180173AF0 (-SetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAUHSTRING.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::_SetSetting(
        SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *this,
        int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct _SHELLEXECUTEINFOW *v7; // rdx
  int v8; // eax
  int v9; // [rsp+20h] [rbp-E0h]
  const char *v10; // [rsp+28h] [rbp-D8h]
  _DWORD v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW v12; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[64]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  memset_0(v13, 0, sizeof(v13));
  v9 = a2;
  v3 = StringCchPrintfW(v13, 64LL, L"%s %d", L"SetSurfaceHubWelcomeBackgroundCategory", v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v11[0] = 2;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)v11,
      (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v3,
      "StringCchPrintfW(szParam, (sizeof(*RtlpNumberOf(szParam))), L\"%s %d\", L\"SetSurfaceHubWelcomeBackgroundCategory\""
      ", static_cast<int>(dwValue))",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(129) : SystemSettings"
      "::Personalization::WelcomeScreenChooseBackgroundCategory::_SetSetting",
      (char *)MultiByteStr);
    v5 = 129LL;
LABEL_3:
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)v4,
      (int)MultiByteStr,
      v10);
    return v4;
  }
  v12.cbSize = 112;
  memset_0(&v12.fMask, 0, 0x6CuLL);
  v12.hwnd = 0LL;
  v12.lpVerb = (LPCWSTR)L"runas";
  v12.fMask = 512;
  v12.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v12.lpParameters = (LPCWSTR)v13;
  v8 = SystemSettings::DataModel::ShellExecuteExWait(&v12, v7);
  v4 = v8;
  if ( v8 < 0 )
  {
    v11[0] = 2;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)v11,
      (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v8,
      "ExecuteAdminFlowWait(nullptr, szParam)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(131) : SystemSettings"
      "::Personalization::WelcomeScreenChooseBackgroundCategory::_SetSetting",
      (char *)MultiByteStr);
    v5 = 131LL;
    goto LABEL_3;
  }
  return 0LL;
}
