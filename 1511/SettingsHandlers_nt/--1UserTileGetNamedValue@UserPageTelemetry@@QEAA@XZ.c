/*
 * XREFs of ??1UserTileGetNamedValue@UserPageTelemetry@@QEAA@XZ @ 0x1801D5708
 * Callers:
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DA880 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CUserTile::GetNamedValue_::_1_::dtor$0 @ 0x1801DABE7 (_SystemSettings--DataModel--CUserTile--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::UserTileGetNamedValue::~UserTileGetNamedValue(
        UserPageTelemetry::UserTileGetNamedValue *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetNamedValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
