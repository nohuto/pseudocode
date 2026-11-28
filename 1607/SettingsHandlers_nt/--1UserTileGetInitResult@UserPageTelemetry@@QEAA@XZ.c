/*
 * XREFs of ??1UserTileGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x18020121C
 * Callers:
 *     ?GetInitializationResult@CUserTile@DataModel@SystemSettings@@UEAAJXZ @ 0x1802061A0 (-GetInitializationResult@CUserTile@DataModel@SystemSettings@@UEAAJXZ.c)
 *     _SystemSettings::DataModel::CUserTile::GetInitializationResult_::_1_::dtor$2 @ 0x18020636C (_SystemSettings--DataModel--CUserTile--GetInitializationResult_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802047CC (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall UserPageTelemetry::UserTileGetInitResult::~UserTileGetInitResult(
        UserPageTelemetry::UserTileGetInitResult *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetInitResult::`vftable';
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
