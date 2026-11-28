/*
 * XREFs of ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIPinEnrollmentSingletonProxy@@@Z @ 0x1801F1DF4 (-GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUI.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$RemovePinAccountType@W4_LSA_USER_ACCOUNT_TYPE@@@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x1801FC9DC (--$RemovePinAccountType@W4_LSA_USER_ACCOUNT_TYPE@@@RemovePinSettingInvoke@SignInOptionsPageTelem.c)
 *     ??$Start@$$V@RemovePinInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD2AC (--$Start@$$V@RemovePinInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1RemovePinInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180201090 (--1RemovePinInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x180218384 (-VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConfirmRemovePin::Invoke(
        SystemSettings::DataModel::CConfirmRemovePin *this,
        SystemSettings::DataModel *a2)
{
  int v4; // ebx
  HWND v5; // rdx
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  SystemSettings::DataModel::CUserManagerSingleton *v10; // rcx
  int v11; // eax
  struct IPinEnrollmentSingletonProxy *v13; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int *v14[2]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v15[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v14[1] = (unsigned int *)-2LL;
  SignInOptionsPageTelemetry::RemovePinInvoke::Start<>((SignInOptionsPageTelemetry::RemovePinInvoke *)v15);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v4 = dword_1804515D0;
  LODWORD(v13) = dword_1804515D0;
  SignInOptionsPageTelemetry::RemovePinSettingInvoke::RemovePinAccountType<enum _LSA_USER_ACCOUNT_TYPE>(
    (__int64)v15,
    (int *)&v13);
  v6 = v4 - 1;
  if ( v6 && v6 != 3 || (v7 = SystemSettings::DataModel::VerifyUserCredentials(a2, v5), v8 = v7, v7 >= 0) )
  {
    v9 = NgcLocalRemoveCredential(*((_QWORD *)this + 27), 1LL);
    if ( v9 >= 0 )
    {
      LODWORD(v13) = 4;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA2B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v9);
      LODWORD(v13) = 10;
    }
    v14[0] = (unsigned int *)&v13;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
      v14);
    if ( (_DWORD)qword_1804515E0 == 1 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      SystemSettings::DataModel::CUserManagerSingleton::GetPinEnrollmentSingletonInstance(v10, &v13);
      v11 = (*(__int64 (__fastcall **)(struct IPinEnrollmentSingletonProxy *))(*(_QWORD *)v13 + 32LL))(v13);
      v8 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, 0LL);
    v8 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA2A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v7);
LABEL_13:
  SignInOptionsPageTelemetry::RemovePinInvoke::~RemovePinInvoke((SignInOptionsPageTelemetry::RemovePinInvoke *)v15);
  return v8;
}
