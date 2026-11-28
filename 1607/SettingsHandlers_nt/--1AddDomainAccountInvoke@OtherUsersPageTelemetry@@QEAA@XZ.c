/*
 * XREFs of ??1AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180200218
 * Callers:
 *     ?Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209430 (-Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddDomainAccount::Invoke_::_1_::dtor$2 @ 0x180209603 (_SystemSettings--DataModel--CAddDomainAccount--Invoke_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OtherUsersPageTelemetry::AddDomainAccountInvoke::~AddDomainAccountInvoke(
        OtherUsersPageTelemetry::AddDomainAccountInvoke *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::AddDomainAccountInvoke::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
