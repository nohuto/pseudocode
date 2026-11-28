/*
 * XREFs of ??1AddAccountGetProperty@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1802001C0
 * Callers:
 *     _SystemSettings::DataModel::CAddAccount::GetProperty_::_1_::dtor$0 @ 0x180206BD6 (_SystemSettings--DataModel--CAddAccount--GetProperty_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OtherUsersPageTelemetry::AddAccountGetProperty::~AddAccountGetProperty(
        OtherUsersPageTelemetry::AddAccountGetProperty *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::AddAccountGetProperty::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
