/*
 * XREFs of ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A8F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$Start@$$V@ForgotPinActionInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCE4C (--$Start@$$V@ForgotPinActionInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1ForgotPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200D78 (--1ForgotPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B7A0 (-InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B86C (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BBBC (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BEA8 (-InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x18020C3C4 (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CForgotPinSetting::Invoke(
        SystemSettings::DataModel::CForgotPinSetting *this,
        SystemSettings::DataModel *a2)
{
  bool *v4; // rdx
  const unsigned __int16 *v5; // r8
  _WORD *v6; // rcx
  int CanCurrentUserProvisionNgcKey; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HWND v10; // rdx
  SystemSettings::DataModel *v11; // rcx
  char v13; // [rsp+28h] [rbp-E0h] BYREF
  int v14; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int *v15[3]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v16[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v15[1] = (unsigned int *)-2LL;
  SignInOptionsPageTelemetry::ForgotPinActionInvoke::Start<>((SignInOptionsPageTelemetry::ForgotPinActionInvoke *)v16);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v6 = (_WORD *)*((_QWORD *)this + 29);
  if ( v6 && *v6 )
    goto LABEL_18;
  if ( dword_1804515D0 == 1 )
  {
    v11 = a2;
    goto LABEL_20;
  }
  if ( dword_1804515D0 <= 1 )
    goto LABEL_21;
  if ( dword_1804515D0 > 3 )
  {
    if ( dword_1804515D0 == 4 )
    {
      SystemSettings::DataModel::InvokeMSAPinReset((HWND)a2, (HWND)v4);
    }
    else if ( (unsigned int)(dword_1804515D0 - 5) <= 1 )
    {
      goto LABEL_18;
    }
LABEL_21:
    v14 = 4;
    v15[0] = (unsigned int *)&v14;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
      v15);
    wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, 0LL);
    v8 = 0;
    goto LABEL_22;
  }
  v14 = 0;
  CanCurrentUserProvisionNgcKey = DsrCanCurrentUserProvisionNgcKey(&v14);
  v8 = CanCurrentUserProvisionNgcKey;
  if ( CanCurrentUserProvisionNgcKey >= 0 )
  {
    if ( v14 )
    {
LABEL_18:
      SystemSettings::DataModel::InvokeAADPinReset(a2, (HWND)v4);
      goto LABEL_21;
    }
    CanCurrentUserProvisionNgcKey = SystemSettings::DataModel::IsMSADefaultAccount(
                                      (SystemSettings::DataModel *)&v13,
                                      v4);
    v8 = CanCurrentUserProvisionNgcKey;
    if ( CanCurrentUserProvisionNgcKey < 0 )
    {
      v9 = 3122LL;
      goto LABEL_15;
    }
    v11 = a2;
    if ( v13 )
    {
      SystemSettings::DataModel::InvokeAdConnectedPinReset(a2, v10);
      goto LABEL_21;
    }
LABEL_20:
    SystemSettings::DataModel::InvokeLocalPinReset(v11, *((HWND *)this + 26), v5);
    goto LABEL_21;
  }
  v9 = 3118LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)CanCurrentUserProvisionNgcKey);
LABEL_22:
  SignInOptionsPageTelemetry::ForgotPinActionInvoke::~ForgotPinActionInvoke((SignInOptionsPageTelemetry::ForgotPinActionInvoke *)v16);
  return v8;
}
