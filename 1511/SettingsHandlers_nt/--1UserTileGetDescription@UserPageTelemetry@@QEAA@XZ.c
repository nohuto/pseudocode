/*
 * XREFs of ??1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ @ 0x1801D56B0
 * Callers:
 *     ?get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801ED910 (-get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::DataModel::CUserTile::get_Description_::_1_::dtor$2 @ 0x1801EDAD6 (_SystemSettings--DataModel--CUserTile--get_Description_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::UserTileGetDescription::~UserTileGetDescription(
        UserPageTelemetry::UserTileGetDescription *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetDescription::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
