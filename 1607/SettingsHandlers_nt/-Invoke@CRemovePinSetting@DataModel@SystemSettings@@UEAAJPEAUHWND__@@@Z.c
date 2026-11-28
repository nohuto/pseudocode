/*
 * XREFs of ?Invoke@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AFA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$RemovePinAccountType@W4_LSA_USER_ACCOUNT_TYPE@@@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x1801FC9DC (--$RemovePinAccountType@W4_LSA_USER_ACCOUNT_TYPE@@@RemovePinSettingInvoke@SignInOptionsPageTelem.c)
 *     ??$Start@$$V@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD31C (--$Start@$$V@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF7E0 (--1-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRemovePinSetting::Invoke(
        SystemSettings::DataModel::CRemovePinSetting *this,
        HWND a2)
{
  __int64 v4; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int *v5[2]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v6[40]; // [rsp+48h] [rbp-C0h] BYREF

  v5[1] = (unsigned int *)-2LL;
  SignInOptionsPageTelemetry::RemovePinSettingInvoke::Start<>((SignInOptionsPageTelemetry::RemovePinSettingInvoke *)v6);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  LODWORD(v4) = dword_1804515D0;
  SignInOptionsPageTelemetry::RemovePinSettingInvoke::RemovePinAccountType<enum _LSA_USER_ACCOUNT_TYPE>(
    (__int64)v6,
    (int *)&v4);
  *((_BYTE *)this + 208) = 1;
  LODWORD(v4) = 9;
  v5[0] = (unsigned int *)&v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
    v5);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v6, 0LL);
  v6[0] = &SignInOptionsPageTelemetry::RemovePinSettingInvoke::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return 0LL;
}
