/*
 * XREFs of ?Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AA90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$Start@$$V@PinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD1CC (--$Start@$$V@PinSettingInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??$UserChangePin@W4_LSA_USER_ACCOUNT_TYPE@@@PinSettingInvoke@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x1801FD684 (--$UserChangePin@W4_LSA_USER_ACCOUNT_TYPE@@@PinSettingInvoke@SignInOptionsPageTelemetry@@QEAAX$$.c)
 *     ??1PinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18020100C (--1PinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1802197FC (-_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPinSetting::Invoke(
        SystemSettings::DataModel::CPinSetting *this,
        HWND a2)
{
  int v4; // eax
  int v5; // ebx
  int v7[2]; // [rsp+28h] [rbp-E0h] BYREF
  SystemSettings::DataModel::CPinSetting *v8; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h]
  __int64 v10; // [rsp+40h] [rbp-C8h]
  _BYTE v11[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v10 = -2LL;
  SignInOptionsPageTelemetry::PinSettingInvoke::Start<>((SignInOptionsPageTelemetry::PinSettingInvoke *)v11);
  v4 = SystemSettings::DataModel::CPinSetting::_SetEnrollmentInProgress(this, 1u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v7 = this;
    wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)&v8, v7);
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    v7[0] = dword_1804515D0;
    SignInOptionsPageTelemetry::PinSettingInvoke::UserChangePin<enum _LSA_USER_ACCOUNT_TYPE>((__int64)v11, v7);
    v5 = NgcChangePin(*((_QWORD *)this + 30), *((_QWORD *)this + 33), *((_QWORD *)this + 36), a2);
    if ( v5 == -2146893770 )
      v5 = 0;
    *((_BYTE *)this + 341) = v5 < 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803BA130);
    if ( v5 >= 0 )
    {
      wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v11,
        0LL);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v5);
    }
    if ( (_BYTE)v9 )
    {
      LOBYTE(v9) = 0;
      SystemSettings::DataModel::CPinSetting::_SetEnrollmentInProgress(v8, 0);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  SignInOptionsPageTelemetry::PinSettingInvoke::~PinSettingInvoke((SignInOptionsPageTelemetry::PinSettingInvoke *)v11);
  return (unsigned int)v5;
}
