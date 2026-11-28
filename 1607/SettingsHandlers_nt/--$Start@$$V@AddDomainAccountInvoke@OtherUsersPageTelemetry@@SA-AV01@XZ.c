/*
 * XREFs of ??$Start@$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCB0C
 * Callers:
 *     ?Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209430 (-Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020DE88 (-StartActivity@AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::AddDomainAccountInvoke *__fastcall OtherUsersPageTelemetry::AddDomainAccountInvoke::Start<>(
        OtherUsersPageTelemetry::AddDomainAccountInvoke *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::AddDomainAccountInvoke::`vftable';
  OtherUsersPageTelemetry::AddDomainAccountInvoke::StartActivity(this);
  return this;
}
