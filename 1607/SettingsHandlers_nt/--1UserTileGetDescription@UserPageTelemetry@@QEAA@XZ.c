/*
 * XREFs of ??1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ @ 0x1802011F0
 * Callers:
 *     ?get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021AD10 (-get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::DataModel::CUserTile::get_Description_::_1_::dtor$2 @ 0x18021AED6 (_SystemSettings--DataModel--CUserTile--get_Description_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802047CC (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall UserPageTelemetry::UserTileGetDescription::~UserTileGetDescription(
        UserPageTelemetry::UserTileGetDescription *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetDescription::`vftable';
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
