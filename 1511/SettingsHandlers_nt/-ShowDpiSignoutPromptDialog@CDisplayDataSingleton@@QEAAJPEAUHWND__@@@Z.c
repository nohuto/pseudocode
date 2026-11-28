/*
 * XREFs of ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C7EB8
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C3340 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAW4UserResponse@1@@Z @ 0x1800B9238 (--$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1800BA784 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 *     ??$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800BAA78 (--$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV01.c)
 *     ??1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800BC908 (--1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1800BE48C (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?ClearWin8DPIScalingValue@CDisplayDataSingleton@@UEAAXXZ @ 0x1800BE9F0 (-ClearWin8DPIScalingValue@CDisplayDataSingleton@@UEAAXXZ.c)
 *     ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C42D0 (-IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1800C6448 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1800C82DC (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18015CD0C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDisplayDataSingleton::ShowDpiSignoutPromptDialog(CDisplayDataSingleton *this, HWND a2)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned __int16 **v4; // r8
  int ResourceStringById; // eax
  __int64 v6; // rdx
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  CMessageDialogHelper *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rax
  unsigned __int16 **v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int16 **v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  enum tagCOWAIT_FLAGS v19; // edx
  int v21[2]; // [rsp+28h] [rbp-E0h] BYREF
  CMessageDialogHelper *v22; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v23; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h]
  __int64 v25; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v26[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h]
  __int64 v28; // [rsp+60h] [rbp-A8h]
  HWND v29; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v30[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h]
  __int64 v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  unsigned __int16 v34[4]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h]
  __int64 v37; // [rsp+A8h] [rbp-60h]
  _BYTE v38[320]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v33 = -2LL;
  v29 = a2;
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::Start<>((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v38);
  v22 = 0LL;
  v21[0] = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         &v22,
         &v29,
         (unsigned int *)v21);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *(_QWORD *)v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    if ( CDisplayDataSingleton::IsWin8DPIScalingEnabled((CDisplayDataSingleton *)&g_DisplayDataSingleton) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      v27 = -1LL;
      v28 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Required_Dialog_Title",
                             (STRSAFE_LPWSTR *)v26,
                             v4);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v6 = 2927LL;
LABEL_17:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_36:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
        goto LABEL_37;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Required_Dialog_Content",
                             &v23,
                             v7);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v6 = 2928LL;
        goto LABEL_17;
      }
      CDisplayDataSingleton::ClearWin8DPIScalingValue((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      v27 = -1LL;
      v28 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Dialog_Title",
                             (STRSAFE_LPWSTR *)v26,
                             v8);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v6 = 2935LL;
        goto LABEL_17;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Dialog_Content",
                             &v23,
                             v9);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v6 = 2936LL;
        goto LABEL_17;
      }
    }
    v29 = *(HWND *)v26;
    v10 = v22;
    v11 = *((_QWORD *)v22 + 4);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v34, &v29);
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 56LL))(
                           v11,
                           *(_QWORD *)(v12 + 24));
    v3 = ResourceStringById;
    v37 = 0LL;
    if ( ResourceStringById < 0 )
    {
      v6 = 2938LL;
      goto LABEL_17;
    }
    ResourceStringById = CMessageDialogHelper::SetContent(v10, v23);
    v3 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v6 = 2939LL;
      goto LABEL_17;
    }
    *(_QWORD *)v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
    v35 = -1LL;
    v36 = -1LL;
    v14 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Dialog_SignoutNow_Button_Label",
            (STRSAFE_LPWSTR *)v34,
            v13);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 2942LL;
LABEL_22:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v14);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
      goto LABEL_36;
    }
    v14 = CMessageDialogHelper::AddButton((__int64)v10, 0, *(const unsigned __int16 **)v34, 0);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 2943LL;
      goto LABEL_22;
    }
    *(_QWORD *)v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
    v31 = -1LL;
    v32 = -1LL;
    v17 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Dialog_SignoutLater_Label",
            (STRSAFE_LPWSTR *)v30,
            v16);
    v3 = v17;
    if ( v17 >= 0 )
    {
      v17 = CMessageDialogHelper::AddButton((__int64)v10, 1u, *(const unsigned __int16 **)v30, 3);
      v3 = v17;
      if ( v17 >= 0 )
      {
        v17 = CMessageDialogHelper::ShowMessageDialogAndWait(v10, v19);
        v3 = v17;
        if ( v17 >= 0 )
        {
          if ( *((_DWORD *)v10 + 10) )
          {
            v21[0] = 1;
            DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DpiSignoutPromptResponse<enum DisplaySettingsTelemetry::UserResponse>((unsigned int *)v21);
          }
          else
          {
            v21[0] = 0;
            DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DpiSignoutPromptResponse<enum DisplaySettingsTelemetry::UserResponse>((unsigned int *)v21);
            ExitWindowsEx(0, 0);
          }
          v3 = 0;
          goto LABEL_34;
        }
        v18 = 2949LL;
      }
      else
      {
        v18 = 2947LL;
      }
    }
    else
    {
      v18 = 2946LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v17);
LABEL_34:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    2919LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)v2);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::~ApplyDpiOverrideChange((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v38);
  return v3;
}
