/*
 * XREFs of ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1802035FC
 * Callers:
 *     ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208190 (-GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?get_IsSetByGroupPolicy@CPinList@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D550 (-get_IsSetByGroupPolicy@CPinList@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCAddPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAddPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801FB724 (--$Make@VCAddPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAddPin.c)
 *     ??$Start@$$V@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCB7C (--$Start@$$V@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200270 (--1AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::CreateInstance(
        struct SystemSettings::DataModel::CAddPinSetting **a1)
{
  unsigned int v2; // ebx
  struct SystemSettings::DataModel::CAddPinSetting *v3; // rax
  __int64 v5[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v6[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v5[1] = -2LL;
  SignInOptionsPageTelemetry::AddPinSettingCreateInstance::Start<>((SignInOptionsPageTelemetry::AddPinSettingCreateInstance *)v6);
  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAddPinSetting>(v5);
  v3 = (struct SystemSettings::DataModel::CAddPinSetting *)v5[0];
  if ( v5[0] )
  {
    v5[0] = 0LL;
    *a1 = v3;
    wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  SignInOptionsPageTelemetry::AddPinSettingCreateInstance::~AddPinSettingCreateInstance((SignInOptionsPageTelemetry::AddPinSettingCreateInstance *)v6);
  return v2;
}
