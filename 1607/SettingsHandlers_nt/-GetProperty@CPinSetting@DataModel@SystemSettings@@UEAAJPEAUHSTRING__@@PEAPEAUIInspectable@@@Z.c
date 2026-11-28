/*
 * XREFs of ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802070E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060A50 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$Start@$$V@PinSettingGetProperty@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD194 (--$Start@$$V@PinSettingGetProperty@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200FE0 (--1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CreateInstance@CCancelRemovePin@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1802036CC (-CreateInstance@CCancelRemovePin@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x18020389C (-CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 *     ?CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z @ 0x180203A5C (-CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z.c)
 *     ?CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x180203D4C (-CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 *     ?CreateInstance@CRemovePinHyperLink@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x180204260 (-CreateInstance@CRemovePinHyperLink@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?CreateInstance@CRemovePinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1802042CC (-CreateInstance@CRemovePinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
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
  _WORD *v15; // rax
  char v16; // bl
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  _BYTE v29[320]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  SignInOptionsPageTelemetry::PinSettingGetProperty::Start<>((SignInOptionsPageTelemetry::PinSettingGetProperty *)v29);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9680, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA130, v7) )
    {
      if ( *((_BYTE *)this + 341) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2849LL;
          goto LABEL_75;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2853LL;
          goto LABEL_75;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA7B8, v11) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_ChangePin",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2858LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AEB50, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 342), a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2862LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA758, v13) )
    {
      v15 = (_WORD *)*((_QWORD *)this + 33);
      if ( !v15 || (v16 = 1, !*v15) )
        v16 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 49);
      String = SystemSettings::DataModel::CFixPinHyperlink::CreateInstance(
                 *((char **)this + 30),
                 v16,
                 *((_BYTE *)this + 340),
                 (struct SystemSettings::DataModel::CFixPinHyperlink **)this + 49);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2866LL;
        goto LABEL_75;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 49))(
                 *((_QWORD *)this + 49),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2867LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA738, v14) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
      String = SystemSettings::DataModel::CForgotPinSetting::CreateInstance(
                 *((char **)this + 30),
                 *((char **)this + 33),
                 *((char **)this + 36),
                 (struct SystemSettings::DataModel::CForgotPinSetting **)this + 44);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2871LL;
        goto LABEL_75;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 44))(
                 *((_QWORD *)this + 44),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2872LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA710, v17) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
      String = SystemSettings::DataModel::CRemovePinSetting::CreateInstance(
                 *((char **)this + 30),
                 *((char **)this + 33),
                 *((char **)this + 36),
                 (struct SystemSettings::DataModel::CRemovePinSetting **)this + 45);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2876LL;
        goto LABEL_75;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 45))(
                 *((_QWORD *)this + 45),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2877LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA6F0, v18) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
      String = SystemSettings::DataModel::CCancelRemovePin::CreateInstance((struct SystemSettings::DataModel::CCancelRemovePin **)this + 47);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2881LL;
        goto LABEL_75;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 47))(
                 *((_QWORD *)this + 47),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2882LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAAA8, v19) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
      String = SystemSettings::DataModel::CConfirmRemovePin::CreateInstance(
                 *((char **)this + 30),
                 *((char **)this + 33),
                 *((char **)this + 36),
                 (struct SystemSettings::DataModel::CConfirmRemovePin **)this + 46);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2886LL;
        goto LABEL_75;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 46))(
                 *((_QWORD *)this + 46),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2887LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAA78, v20) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_RemovePinWarningTitle",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2891LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA9E8, v21) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_RemovePinWarningCommon",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2895LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA958, v22) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_RemovePinWarningWindowsHello",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2900LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA8B8, v23) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
      String = SystemSettings::DataModel::CRemovePinHyperLink::CreateInstance((struct SystemSettings::DataModel::CRemovePinHyperLink **)this + 48);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2904LL;
        goto LABEL_75;
      }
      String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 48))(
                 *((_QWORD *)this + 48),
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2905LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAC40, v24) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 343), a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2909LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAC10, v25) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 344), a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2913LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BABE0, v26) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 341) == 0, a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2917LL;
        goto LABEL_75;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BABB0, v27) )
    {
      if ( *((_BYTE *)this + 341) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2923LL;
          goto LABEL_75;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2927LL;
          goto LABEL_75;
        }
      }
    }
    else
    {
      String = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2932LL;
        goto LABEL_75;
      }
    }
LABEL_76:
    wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v29);
    v9 = 0;
    goto LABEL_77;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 39), a3);
  v9 = String;
  if ( String >= 0 )
    goto LABEL_76;
  v10 = 2843LL;
LABEL_75:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)String);
LABEL_77:
  SignInOptionsPageTelemetry::PinSettingGetProperty::~PinSettingGetProperty((SignInOptionsPageTelemetry::PinSettingGetProperty *)v29);
  return v9;
}
