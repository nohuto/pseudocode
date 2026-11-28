/*
 * XREFs of ??1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x180200CAC
 * Callers:
 *     ?GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ @ 0x180205E50 (-GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::GetInitializationResult_::_1_::dtor$2 @ 0x18020601C (_SystemSettings--DataModel--CConnectMSAccount--GetInitializationResult_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802047CC (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall UserPageTelemetry::ConnectMSAccountGetInitResult::~ConnectMSAccountGetInitResult(
        UserPageTelemetry::ConnectMSAccountGetInitResult *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountGetInitResult::`vftable';
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
