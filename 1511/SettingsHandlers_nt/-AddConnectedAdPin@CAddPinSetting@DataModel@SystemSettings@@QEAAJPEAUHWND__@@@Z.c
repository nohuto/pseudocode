/*
 * XREFs of ?AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6C7C
 * Callers:
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD750 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddPinSettingAddConnectedAdPin@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D1EFC (--$Start@$$$V@AddPinSettingAddConnectedAdPin@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingAddConnectedAdPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4700 (--1AddPinSettingAddConnectedAdPin@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z @ 0x1801EADA8 (-_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::AddConnectedAdPin(
        SystemSettings::DataModel::CAddPinSetting *this,
        HWND a2)
{
  SystemSettings::DataModel::CAddPinSetting *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::AddPinSettingAddConnectedAdPin::Start<>(
    (SignInOptionsPageTelemetry::AddPinSettingAddConnectedAdPin *)v7,
    (char)a2);
  v4 = SystemSettings::DataModel::CAddPinSetting::_AddAdPin(v3, a2, 1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, 0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2416LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  SignInOptionsPageTelemetry::AddPinSettingAddConnectedAdPin::~AddPinSettingAddConnectedAdPin((SignInOptionsPageTelemetry::AddPinSettingAddConnectedAdPin *)v7);
  return v5;
}
