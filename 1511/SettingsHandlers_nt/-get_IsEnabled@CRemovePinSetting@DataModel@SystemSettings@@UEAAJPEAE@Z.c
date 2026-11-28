/*
 * XREFs of ?get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EF6F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$GroupPolicySet@AEAE@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXAEAE@Z @ 0x1801D02EC (--$GroupPolicySet@AEAE@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXAEAE@Z.c)
 *     ??$Start@$$$V@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D233C (--$Start@$$$V@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D557C (--1RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRemovePinSetting::get_IsEnabled(
        SystemSettings::DataModel::CRemovePinSetting *this,
        bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[8]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v8; // [rsp+28h] [rbp-160h]
  _BYTE v9[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v8 = -2LL;
  SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::Start<>(
    (SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled *)v9,
    (char)a2);
  *a2 = 0;
  v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRemovePinSetting *, _BYTE *))(*(_QWORD *)this + 64LL))(
         this,
         v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a2 = v7[0] == 0;
    SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::GroupPolicySet<unsigned char &>((__int64)v9);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v9, 0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2461LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::~RemovePinSettingGetIsEnabled((SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled *)v9);
  return v5;
}
