/*
 * XREFs of ?SetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180173AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$_Notify@V_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@Z @ 0x180170B08 (--$_Notify@V_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z @ 0x180173FF0 (-_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::SetValue(
        SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r12
  unsigned int v4; // edi
  int v5; // r14d
  SystemSettings::DataModel **v6; // rsi
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // ebx
  HSTRING v10; // rbx
  const WCHAR *v11; // rax
  SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *v12; // rcx
  const char *v14; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v16; // [rsp+80h] [rbp+40h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v4 = 0;
  v5 = 0;
  v6 = (SystemSettings::DataModel **)off_1803187C8;
  while ( 1 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v6, &string, v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    v10 = string;
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 1) == 2 )
    {
      v4 = *((_DWORD *)&unk_1803187C0 + 6 * v5);
      WindowsDeleteString(v10);
      string = 0LL;
LABEL_7:
      v16 = v4;
      string = (HSTRING)&v16;
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_3c53da5324a391d7e8a5e4279d65a0c4_>(
        (__int64)&SystemSettings::Personalization::g_welcomeBackgroundSingleton,
        (unsigned int **)&string);
      *((_DWORD *)this + 54) = v4;
      SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::_SetSetting(v12, v4);
      return 0LL;
    }
    WindowsDeleteString(v10);
    string = 0LL;
    ++v5;
    v6 += 3;
    if ( (__int64)v6 >= (__int64)L"SystemSettings_Personalize_Welcome_Background_Category1" )
      goto LABEL_7;
  }
  v16 = 1;
  CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
    (const enum Microsoft::PPI::Tracing::FailureType *)&v16,
    (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)ResourceStringById,
    "GetResourceStringById(c_welcomeBackgroundCategoryInfo[i].descriptionResource, resourceString.GetAddressOf())",
    "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(95) : SystemSettings::P"
    "ersonalization::WelcomeScreenChooseBackgroundCategory::SetValue",
    (char *)MultiByteStr);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    (void *)0x5F,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
    (const char *)v9,
    (int)MultiByteStr,
    v14);
  WindowsDeleteString(string);
  return v9;
}
