/*
 * XREFs of _lambda_2b3018f571a65ef077f0e0038992ee6e_::operator() @ 0x1801D5A90
 * Callers:
 *     _lambda_702512870b35afc1acaf3db8ed5f0585_::operator() @ 0x1801D5C44 (_lambda_702512870b35afc1acaf3db8ed5f0585_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BC8C8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800BECBC (-ContinueOnCurrentThread@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40E8 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801D5248 (--1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1801E3028 (-Stop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?_ClearAutologon@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EB050 (-_ClearAutologon@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F75F8 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2b3018f571a65ef077f0e0038992ee6e_::operator()(
        struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        int a2)
{
  unsigned int v3; // ebx
  SystemSettings::DataModel::CConnectMSAccount *v4; // rcx
  void *v6[9]; // [rsp+28h] [rbp-1A0h] BYREF
  _BYTE v7[320]; // [rsp+70h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v7, a1);
  wil::ActivityBase<1,140737488355328,5>::ContinueOnCurrentThread(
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
        wil::ActivityBase<1,140737488355328,5>::Stop(v7);
        goto LABEL_11;
      }
      v3 = -2147418113;
      break;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    863LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v3);
LABEL_11:
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v7);
  return v3;
}
