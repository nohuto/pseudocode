/*
 * XREFs of ??1UserTileWaitForAdminFlow@UserPageTelemetry@@QEAA@XZ @ 0x180201274
 * Callers:
 *     _SystemSettings::DataModel::ExecuteUserAdminFlowWait_::_1_::dtor$1 @ 0x1802054AF (_SystemSettings--DataModel--ExecuteUserAdminFlowWait_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802047CC (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall UserPageTelemetry::UserTileWaitForAdminFlow::~UserTileWaitForAdminFlow(
        UserPageTelemetry::UserTileWaitForAdminFlow *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileWaitForAdminFlow::`vftable';
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
