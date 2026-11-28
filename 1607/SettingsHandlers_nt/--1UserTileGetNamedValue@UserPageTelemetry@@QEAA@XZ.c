/*
 * XREFs of ??1UserTileGetNamedValue@UserPageTelemetry@@QEAA@XZ @ 0x180201248
 * Callers:
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206710 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CUserTile::GetNamedValue_::_1_::dtor$0 @ 0x180206A78 (_SystemSettings--DataModel--CUserTile--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802047CC (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall UserPageTelemetry::UserTileGetNamedValue::~UserTileGetNamedValue(
        UserPageTelemetry::UserTileGetNamedValue *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetNamedValue::`vftable';
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
