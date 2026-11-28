/*
 * XREFs of ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209620
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@AddPinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCC94 (--$Start@$$V@AddPinSettingInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18020034C (--1AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1802197BC (-_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::Invoke(
        SystemSettings::DataModel::CAddPinSetting *this,
        HWND a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  SystemSettings::DataModel::CAddPinSetting *v7; // [rsp+20h] [rbp-178h] BYREF
  SystemSettings::DataModel::CAddPinSetting *v8; // [rsp+28h] [rbp-170h] BYREF
  char v9; // [rsp+30h] [rbp-168h]
  __int64 v10; // [rsp+38h] [rbp-160h]
  _BYTE v11[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v10 = -2LL;
  SignInOptionsPageTelemetry::AddPinSettingInvoke::Start<>((SignInOptionsPageTelemetry::AddPinSettingInvoke *)v11);
  v4 = SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(this, 1u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = this;
    wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)&v8, &v7);
    EnrollPin(a2);
    wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, 0LL);
    v5 = 0;
    if ( v9 )
    {
      v9 = 0;
      SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(v8, 0);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  SignInOptionsPageTelemetry::AddPinSettingInvoke::~AddPinSettingInvoke((SignInOptionsPageTelemetry::AddPinSettingInvoke *)v11);
  return v5;
}
