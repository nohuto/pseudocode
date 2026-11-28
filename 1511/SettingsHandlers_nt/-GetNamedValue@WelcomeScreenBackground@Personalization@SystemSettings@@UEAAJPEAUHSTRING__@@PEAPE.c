/*
 * XREFs of ?GetNamedValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171E50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F5340 (-GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::WelcomeScreenBackground::GetNamedValue(
        SystemSettings::Personalization::WelcomeScreenBackground *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const unsigned __int16 *v9; // r8
  int Boolean; // eax
  const unsigned __int16 *v11; // r8
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  unsigned int v14; // esi
  HSTRING v15; // rbx
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  int NamedValue; // eax
  const char *v20; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v22; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  if ( !a3 )
  {
    v22 = 1;
    v6 = -2147024809;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v22,
      (enum Microsoft::PPI::Tracing::FailureType *)0x80070057LL,
      "ppValue ==> ((HRESULT)0x80070057L)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(347) : SystemSettings"
      "::Personalization::WelcomeScreenBackground::GetNamedValue",
      MultiByteStr);
    v7 = 347LL;
LABEL_3:
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)v6,
      (int)MultiByteStr,
      v20);
    return v6;
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803158D8, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    v6 = Boolean;
    if ( Boolean < 0 )
    {
      v22 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v22,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)Boolean,
        "PropValueHelper::CreateBoolean(true, ppValue)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(353) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetNamedValue",
        MultiByteStr);
      v7 = 353LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803165E0, v9) )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreen_BackgroundHistoryTitle",
                           &string,
                           v12);
    v14 = ResourceStringById;
    v15 = string;
    if ( ResourceStringById < 0 )
    {
      v22 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v22,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)ResourceStringById,
        "GetResourceStringById(L\"SystemSettings_Personalize_LockScreen_BackgroundHistoryTitle\", resourceString.GetAddressOf())",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(358) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetNamedValue",
        MultiByteStr);
      v16 = 358LL;
LABEL_12:
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)v16,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
        (const char *)v14,
        (int)MultiByteStr,
        v20);
      WindowsDeleteString(v15);
      string = 0LL;
      return v14;
    }
    v17 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v14 = v17;
    if ( v17 < 0 )
    {
      v22 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v22,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v17,
        "PropValueHelper::CreateString(resourceString.Get(), ppValue)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(359) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetNamedValue",
        MultiByteStr);
      v16 = 359LL;
      goto LABEL_12;
    }
    WindowsDeleteString(v15);
    string = 0LL;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031BE90, v11) )
  {
    v18 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::WelcomeScreenBackground *, struct IInspectable **))(*(_QWORD *)this + 256LL))(
            this,
            a3);
    v6 = v18;
    if ( v18 < 0 )
    {
      v22 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v22,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v18,
        "GetHistory(ppValue)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(363) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetNamedValue",
        MultiByteStr);
      v7 = 363LL;
      goto LABEL_3;
    }
  }
  else
  {
    NamedValue = CImageWithHistorySetting::GetNamedValue(this, (HSTRING)a2, a3);
    v6 = NamedValue;
    if ( NamedValue < 0 )
    {
      v22 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v22,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)NamedValue,
        "CImageWithHistorySetting::GetNamedValue(hstrName, ppValue)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(367) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetNamedValue",
        MultiByteStr);
      v7 = 367LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
