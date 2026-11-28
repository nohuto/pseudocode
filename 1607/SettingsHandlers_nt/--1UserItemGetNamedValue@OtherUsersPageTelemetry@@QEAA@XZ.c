/*
 * XREFs of ??1UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180201140
 * Callers:
 *     _SystemSettings::DataModel::CUserItem::GetNamedValue_::_1_::dtor$0 @ 0x1802066ED (_SystemSettings--DataModel--CUserItem--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OtherUsersPageTelemetry::UserItemGetNamedValue::~UserItemGetNamedValue(
        OtherUsersPageTelemetry::UserItemGetNamedValue *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemGetNamedValue::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
