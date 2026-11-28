/*
 * XREFs of ??1UserItemCreate@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801D55D4
 * Callers:
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801D77BC (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 *     _SystemSettings::DataModel::CUserItem::Create_::_1_::dtor$2 @ 0x1801D7C32 (_SystemSettings--DataModel--CUserItem--Create_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::UserItemCreate::~UserItemCreate(OtherUsersPageTelemetry::UserItemCreate *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemCreate::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
