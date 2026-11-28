/*
 * XREFs of _lambda_49e2a482308501440ef3a1c22ba39cb5_::operator() @ 0x180201554
 * Callers:
 *     _lambda_8f8e02938c7bfd602f428acdb1440bb5_::operator() @ 0x180201744 (_lambda_8f8e02938c7bfd602f428acdb1440bb5_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BA854 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F2D18 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF6B0 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x180200D04 (--1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180202DF8 (-ContinueOnCurrentThread@-$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021096C (-Stop@-$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?_ClearAutologon@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x180218518 (-_ClearAutologon@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_49e2a482308501440ef3a1c22ba39cb5_::operator()(
        struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        int a2)
{
  unsigned int v3; // ebx
  SystemSettings::DataModel::CConnectMSAccount *v4; // rcx
  void *v6[9]; // [rsp+28h] [rbp-1A0h] BYREF
  _BYTE v7[320]; // [rsp+70h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v7, a1);
  wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)v7,
    (wil::ActivityThreadWatcher *)v6);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v6);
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
        SystemSettings::DataModel::CUserManagerSingleton::ResetUserData((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
        SystemSettings::DataModel::CConnectMSAccount::_ClearAutologon(v4);
        wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
        goto LABEL_11;
      }
      v3 = -2147418113;
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v3);
LABEL_11:
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v7);
  return v3;
}
