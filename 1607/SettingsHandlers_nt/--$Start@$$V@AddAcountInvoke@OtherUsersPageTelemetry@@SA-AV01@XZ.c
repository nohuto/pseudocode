/*
 * XREFs of ??$Start@$$V@AddAcountInvoke@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCAD4
 * Callers:
 *     ?Invoke@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209250 (-Invoke@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@AddAcountInvoke@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020DDC4 (-StartActivity@AddAcountInvoke@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::AddAcountInvoke *__fastcall OtherUsersPageTelemetry::AddAcountInvoke::Start<>(
        OtherUsersPageTelemetry::AddAcountInvoke *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::AddAcountInvoke::`vftable';
  OtherUsersPageTelemetry::AddAcountInvoke::StartActivity(this);
  return this;
}
