/*
 * XREFs of ?Invoke@CFixPinHyperlink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A7E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$Start@$$V@FixPinActionInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCE14 (--$Start@$$V@FixPinActionInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1FixPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200D4C (--1FixPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CFixPinHyperlink::Invoke(
        SystemSettings::DataModel::CFixPinHyperlink *this,
        HWND a2)
{
  int v4; // edi
  int v5; // edx
  int v6; // edx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-178h] BYREF
  unsigned int *v10[3]; // [rsp+28h] [rbp-170h] BYREF
  _BYTE v11[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v10[1] = (unsigned int *)-2LL;
  v4 = 0;
  SignInOptionsPageTelemetry::FixPinActionInvoke::Start<>((SignInOptionsPageTelemetry::FixPinActionInvoke *)v11);
  v5 = *((_DWORD *)this + 58);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
    {
      v7 = EnablePinForSignIn(a2);
LABEL_6:
      v4 = v7;
      v9 = 5;
      if ( v7 < 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
    if ( v6 == 1 )
    {
      v7 = EnrollEnterpriseKey(a2);
      goto LABEL_6;
    }
  }
LABEL_7:
  v9 = 4;
LABEL_8:
  v10[0] = (unsigned int *)&v9;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
    v10);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, 0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCEA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  SignInOptionsPageTelemetry::FixPinActionInvoke::~FixPinActionInvoke((SignInOptionsPageTelemetry::FixPinActionInvoke *)v11);
  return (unsigned int)v4;
}
