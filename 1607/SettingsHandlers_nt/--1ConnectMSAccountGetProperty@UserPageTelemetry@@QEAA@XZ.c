/*
 * XREFs of ??1ConnectMSAccountGetProperty@UserPageTelemetry@@QEAA@XZ @ 0x180200CD8
 * Callers:
 *     _SystemSettings::DataModel::CConnectMSAccount::GetProperty_::_1_::dtor$0 @ 0x1802070C6 (_SystemSettings--DataModel--CConnectMSAccount--GetProperty_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802047CC (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall UserPageTelemetry::ConnectMSAccountGetProperty::~ConnectMSAccountGetProperty(
        UserPageTelemetry::ConnectMSAccountGetProperty *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountGetProperty::`vftable';
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
