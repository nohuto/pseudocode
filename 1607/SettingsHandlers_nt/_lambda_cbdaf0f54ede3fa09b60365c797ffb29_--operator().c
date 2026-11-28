/*
 * XREFs of _lambda_cbdaf0f54ede3fa09b60365c797ffb29_::operator() @ 0x1802018E4
 * Callers:
 *     _lambda_636e303e1299a29bbb6ee403e940ea7d_::operator() @ 0x180201650 (_lambda_636e303e1299a29bbb6ee403e940ea7d_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BA854 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF688 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x180200C54 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180202CF0 (-ContinueOnCurrentThread@-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021084C (-Stop@-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cbdaf0f54ede3fa09b60365c797ffb29_::operator()(
        struct UserPageTelemetry::ChangePassword *a1,
        int a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-1B8h] BYREF
  unsigned int *v6[2]; // [rsp+28h] [rbp-1B0h] BYREF
  void *v7[9]; // [rsp+38h] [rbp-1A0h] BYREF
  _BYTE v8[320]; // [rsp+80h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v6[1] = (unsigned int *)-2LL;
  UserPageTelemetry::ChangePassword::ChangePassword((UserPageTelemetry::ChangePassword *)v8, a1);
  wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)v8,
    (wil::ActivityThreadWatcher *)v7);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v7);
  switch ( a2 )
  {
    case 1:
      v3 = -2147467259;
      break;
    case 2:
      v3 = -2147023673;
      break;
    case 3:
      v3 = -2147023901;
      break;
    default:
      v3 = 0;
      if ( !a2 )
      {
        v5 = 7;
        v6[0] = (unsigned int *)&v5;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
          v6);
        wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
        goto LABEL_11;
      }
      v3 = -2147418113;
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x523,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v3);
LABEL_11:
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v8);
  return v3;
}
