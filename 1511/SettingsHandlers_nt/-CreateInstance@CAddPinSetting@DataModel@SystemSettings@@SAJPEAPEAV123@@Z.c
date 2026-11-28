/*
 * XREFs of ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801D7ED4
 * Callers:
 *     ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DC230 (-GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?get_IsSetByGroupPolicy@CPinList@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801F01B0 (-get_IsSetByGroupPolicy@CPinList@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Make@VCAddPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAddPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801D0A00 (--$Make@VCAddPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAddPin.c)
 *     ??$Start@$$$V@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D1F5C (--$Start@$$$V@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4784 (--1AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::CreateInstance(
        struct SystemSettings::DataModel::CAddPinSetting **a1,
        char a2)
{
  unsigned int v3; // ebx
  struct SystemSettings::DataModel::CAddPinSetting *v4; // rax
  __int64 v6[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6[1] = -2LL;
  SignInOptionsPageTelemetry::AddPinSettingCreateInstance::Start<>((struct wil::details::IFailureCallback *)v7, a2);
  v3 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAddPinSetting>(v6);
  v4 = (struct SystemSettings::DataModel::CAddPinSetting *)v6[0];
  if ( v6[0] )
  {
    v6[0] = 0LL;
    *a1 = v4;
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, 0);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2082LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  SignInOptionsPageTelemetry::AddPinSettingCreateInstance::~AddPinSettingCreateInstance((SignInOptionsPageTelemetry::AddPinSettingCreateInstance *)v7);
  return v3;
}
