/*
 * XREFs of ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801D5248
 * Callers:
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D411C (_lambda_2b3018f571a65ef077f0e0038992ee6e_--__lambda_2b3018f571a65ef077f0e0038992ee6e_.c)
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::operator() @ 0x1801D5A90 (_lambda_2b3018f571a65ef077f0e0038992ee6e_--operator().c)
 *     __lambda_2b3018f571a65ef077f0e0038992ee6e_::operator()_::_1_::dtor$0 @ 0x1801D5B79 (__lambda_2b3018f571a65ef077f0e0038992ee6e_--operator()_--_1_--dtor$0.c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE4A0 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::Invoke_::_1_::dtor$2 @ 0x1801DE7C8 (_SystemSettings--DataModel--CConnectMSAccount--Invoke_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::Invoke_::_1_::dtor$3 @ 0x1801DE7D4 (_SystemSettings--DataModel--CConnectMSAccount--Invoke_--_1_--dtor$3.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180097850 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1801D4564 (--1ActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1801D8B94 (-Destroy@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1801F060C (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 */

void __fastcall UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke(
        UserPageTelemetry::ConnectMSAccountInvoke *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountInvoke::`vftable';
  wil::ActivityBase<1,140737488355328,5>::Destroy();
  wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::reset((char *)this + 312);
  wil::ActivityBase<1,140737488355328,5>::ActivityData::~ActivityData((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((UserPageTelemetry::ConnectMSAccountInvoke *)((char *)this + 8));
}
