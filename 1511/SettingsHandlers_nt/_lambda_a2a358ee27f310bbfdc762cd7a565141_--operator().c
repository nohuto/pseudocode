/*
 * XREFs of _lambda_a2a358ee27f310bbfdc762cd7a565141_::operator() @ 0x1801D5D44
 * Callers:
 *     _lambda_27b61ee8e3fe74681554847db7c25198_::operator() @ 0x1801D5990 (_lambda_27b61ee8e3fe74681554847db7c25198_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BC8C8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800BECBC (-ContinueOnCurrentThread@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40C0 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801D5048 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a2a358ee27f310bbfdc762cd7a565141_::operator()(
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
  wil::ActivityBase<1,140737488355328,5>::ContinueOnCurrentThread(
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
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
          (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
          v6);
        wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v8, 0);
        goto LABEL_11;
      }
      v3 = -2147418113;
      break;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    1225LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v3);
LABEL_11:
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v8);
  return v3;
}
