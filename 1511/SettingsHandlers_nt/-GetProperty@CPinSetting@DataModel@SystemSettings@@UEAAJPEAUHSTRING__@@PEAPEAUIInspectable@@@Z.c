/*
 * XREFs of ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinSettingGetProperty@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D227C (--$Start@$$$V@PinSettingGetProperty@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D54A0 (--1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CreateInstance@CCancelRemovePin@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801D7FA8 (-CreateInstance@CCancelRemovePin@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1801D81B4 (-CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 *     ?CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00_NPEAPEAV123@@Z @ 0x1801D8384 (-CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00_NPEAPEAV123@@Z.c)
 *     ?CreateInstance@CRemovePinHyperLink@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801D8844 (-CreateInstance@CRemovePinHyperLink@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?CreateInstance@CRemovePinSetting@DataModel@SystemSettings@@SAJ_NPEAPEAV123@@Z @ 0x1801D88B0 (-CreateInstance@CRemovePinSetting@DataModel@SystemSettings@@SAJ_NPEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPinSetting::GetProperty(
        SystemSettings::DataModel::CPinSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int String; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v28[320]; // [rsp+90h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  SignInOptionsPageTelemetry::PinSettingGetProperty::Start<>((struct wil::details::IFailureCallback *)v28, (char)a2);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F94A0, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329120, v7) )
    {
      if ( *((_BYTE *)this + 325) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2825LL;
          goto LABEL_74;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2829LL;
          goto LABEL_74;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803298A8, v11) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_ChangePin",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2834LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E950, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 326), a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2838LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329848, v13) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
      String = SystemSettings::DataModel::CForgotPinSetting::CreateInstance(
                 *((size_t **)this + 28),
                 *((size_t **)this + 31),
                 *((size_t **)this + 34),
                 *((_BYTE *)this + 324),
                 (struct SystemSettings::DataModel::CForgotPinSetting **)this + 42);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2842LL;
        goto LABEL_74;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 42))(
                 *((_QWORD *)this + 42),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2843LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329820, v14) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
      String = SystemSettings::DataModel::CRemovePinSetting::CreateInstance(
                 *((_BYTE *)this + 324),
                 (struct SystemSettings::DataModel::CRemovePinSetting **)this + 43);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2847LL;
        goto LABEL_74;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 43))(
                 *((_QWORD *)this + 43),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2848LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329800, v15) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
      String = SystemSettings::DataModel::CCancelRemovePin::CreateInstance((struct SystemSettings::DataModel::CCancelRemovePin **)this + 45);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2852LL;
        goto LABEL_74;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 45))(
                 *((_QWORD *)this + 45),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2853LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803297D8, v16) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
      String = SystemSettings::DataModel::CConfirmRemovePin::CreateInstance(
                 *((size_t **)this + 28),
                 *((size_t **)this + 31),
                 *((size_t **)this + 34),
                 (struct SystemSettings::DataModel::CConfirmRemovePin **)this + 44);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2857LL;
        goto LABEL_74;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 44))(
                 *((_QWORD *)this + 44),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2858LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803297A8, v17) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_RemovePinWarningTitle",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2862LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329B08, v18) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_RemovePinWarningCommon",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2866LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329A78, v19) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_RemovePinWarningWindowsHello",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2871LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803299D0, v20) )
    {
      memset_0(&spc, 0, sizeof(spc));
      if ( GetPwrCapabilities(&spc) )
      {
        if ( spc.AoAc )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"SystemSettings_Users_RemovePinWarningAOAC",
                     a3);
          v9 = String;
          if ( String < 0 )
          {
            v10 = 2882LL;
            goto LABEL_74;
          }
        }
        else
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"SystemSettings_Users_RemovePinWarningNotAOAC",
                     a3);
          v9 = String;
          if ( String < 0 )
          {
            v10 = 2886LL;
            goto LABEL_74;
          }
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803298D0, v21) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
      String = SystemSettings::DataModel::CRemovePinHyperLink::CreateInstance((struct SystemSettings::DataModel::CRemovePinHyperLink **)this + 46);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2892LL;
        goto LABEL_74;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 46))(
                 *((_QWORD *)this + 46),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2893LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329C90, v22) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 327), a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2897LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329C60, v23) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 328), a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2901LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329C30, v24) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 325) == 0, a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2905LL;
        goto LABEL_74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329C00, v25) )
    {
      if ( *((_BYTE *)this + 325) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2911LL;
          goto LABEL_74;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2915LL;
          goto LABEL_74;
        }
      }
    }
    else
    {
      String = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2920LL;
        goto LABEL_74;
      }
    }
LABEL_75:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v28, 0);
    v9 = 0;
    goto LABEL_76;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 37), a3);
  v9 = String;
  if ( String >= 0 )
    goto LABEL_75;
  v10 = 2819LL;
LABEL_74:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)String);
LABEL_76:
  SignInOptionsPageTelemetry::PinSettingGetProperty::~PinSettingGetProperty((SignInOptionsPageTelemetry::PinSettingGetProperty *)v28);
  return v9;
}
