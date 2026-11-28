/*
 * XREFs of ??$Start@$$V@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCD3C
 * Callers:
 *     ?Invoke@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A0D0 (-Invoke@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020E640 (-StartActivity@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::ChangeUserTypeInvoke *__fastcall OtherUsersPageTelemetry::ChangeUserTypeInvoke::Start<>(
        OtherUsersPageTelemetry::ChangeUserTypeInvoke *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::ChangeUserTypeInvoke::`vftable';
  OtherUsersPageTelemetry::ChangeUserTypeInvoke::StartActivity(this);
  return this;
}
