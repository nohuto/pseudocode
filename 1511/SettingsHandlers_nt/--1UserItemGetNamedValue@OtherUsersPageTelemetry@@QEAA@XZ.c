/*
 * XREFs of ??1UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801D5600
 * Callers:
 *     _SystemSettings::DataModel::CUserItem::GetNamedValue_::_1_::dtor$0 @ 0x1801DA85D (_SystemSettings--DataModel--CUserItem--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::UserItemGetNamedValue::~UserItemGetNamedValue(
        OtherUsersPageTelemetry::UserItemGetNamedValue *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemGetNamedValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
