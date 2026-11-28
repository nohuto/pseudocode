/*
 * XREFs of ?GetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172D60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z @ 0x180173D04 (-_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::GetValue(
        SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *this,
        struct IInspectable **a2)
{
  unsigned int v4; // ebx
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  __int64 v7; // rdx
  int v8; // eax
  const char *v10; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int v12; // [rsp+58h] [rbp+18h] BYREF
  HSTRING string; // [rsp+60h] [rbp+20h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    v12 = 0;
    SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::_GetSetting(&v12);
    *((_DWORD *)this + 54) = v12;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_1803187C8[3 * *((int *)this + 54)],
                           &string,
                           v5);
    v4 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v8 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v12 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v12,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v8,
        "PropValueHelper::CreateString(resourceString.Get(), ppValue)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(60) : SystemSetting"
        "s::Personalization::WelcomeScreenChooseBackgroundCategory::GetValue",
        MultiByteStr);
      v7 = 60LL;
    }
    else
    {
      v12 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v12,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)ResourceStringById,
        "GetResourceStringById(c_welcomeBackgroundCategoryInfo[_selectedCategory].descriptionResource, resourceString.GetAddressOf())",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(59) : SystemSetting"
        "s::Personalization::WelcomeScreenChooseBackgroundCategory::GetValue",
        MultiByteStr);
      v7 = 59LL;
    }
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)v4,
      (int)MultiByteStr,
      v10);
LABEL_9:
    WindowsDeleteString(string);
    string = 0LL;
    return v4;
  }
  v12 = 1;
  v4 = -2147024809;
  CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
    (const enum Microsoft::PPI::Tracing::FailureType *)&v12,
    (enum Microsoft::PPI::Tracing::FailureType *)0x80070057LL,
    "ppValue ==> ((HRESULT)0x80070057L)",
    "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(51) : SystemSettings::P"
    "ersonalization::WelcomeScreenChooseBackgroundCategory::GetValue",
    MultiByteStr);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    (void *)0x33,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
    (const char *)0x80070057LL,
    (int)MultiByteStr,
    v10);
  return v4;
}
