/*
 * XREFs of ??1UserItemUpdateUser@OtherUsersPageTelemetry@@QEAA@XZ @ 0x18020116C
 * Callers:
 *     _SystemSettings::DataModel::CUserItem::UpdateUser_::_1_::dtor$1 @ 0x1802181AE (_SystemSettings--DataModel--CUserItem--UpdateUser_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OtherUsersPageTelemetry::UserItemUpdateUser::~UserItemUpdateUser(
        OtherUsersPageTelemetry::UserItemUpdateUser *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemUpdateUser::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
