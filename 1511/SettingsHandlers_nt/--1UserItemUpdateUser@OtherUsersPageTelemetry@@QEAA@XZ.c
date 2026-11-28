/*
 * XREFs of ??1UserItemUpdateUser@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801D562C
 * Callers:
 *     _SystemSettings::DataModel::CUserItem::UpdateUser_::_1_::dtor$1 @ 0x1801EAA32 (_SystemSettings--DataModel--CUserItem--UpdateUser_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::UserItemUpdateUser::~UserItemUpdateUser(
        OtherUsersPageTelemetry::UserItemUpdateUser *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemUpdateUser::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
