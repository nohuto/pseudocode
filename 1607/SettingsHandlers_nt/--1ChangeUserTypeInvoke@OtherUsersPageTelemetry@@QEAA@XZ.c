/*
 * XREFs of ??1ChangeUserTypeInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180200C80
 * Callers:
 *     ?Invoke@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A0D0 (-Invoke@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CChangeUserType::Invoke_::_1_::dtor$2 @ 0x18020A2A3 (_SystemSettings--DataModel--CChangeUserType--Invoke_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OtherUsersPageTelemetry::ChangeUserTypeInvoke::~ChangeUserTypeInvoke(
        OtherUsersPageTelemetry::ChangeUserTypeInvoke *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::ChangeUserTypeInvoke::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
