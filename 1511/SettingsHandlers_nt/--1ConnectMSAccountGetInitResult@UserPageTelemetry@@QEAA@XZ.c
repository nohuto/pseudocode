/*
 * XREFs of ??1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x1801D51F0
 * Callers:
 *     ?GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ @ 0x1801D9FA0 (-GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::GetInitializationResult_::_1_::dtor$2 @ 0x1801DA16C (_SystemSettings--DataModel--CConnectMSAccount--GetInitializationResult_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::ConnectMSAccountGetInitResult::~ConnectMSAccountGetInitResult(
        UserPageTelemetry::ConnectMSAccountGetInitResult *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountGetInitResult::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
