/*
 * XREFs of ?get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021CBE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GroupPolicySet@AEAE@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXAEAE@Z @ 0x1801FB030 (--$GroupPolicySet@AEAE@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXAEAE@Z.c)
 *     ??$Start@$$V@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD2E4 (--$Start@$$V@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1802010BC (--1RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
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
  __int64 v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v8 = -2LL;
  SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::Start<>((SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled *)v9);
  *a2 = 0;
  v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRemovePinSetting *, _BYTE *))(*(_QWORD *)this + 64LL))(
         this,
         v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a2 = v7[0] == 0;
    SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::GroupPolicySet<unsigned char &>((__int64)v9, (__int64)a2);
    wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v9, 0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9AE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::~RemovePinSettingGetIsEnabled((SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled *)v9);
  return v5;
}
