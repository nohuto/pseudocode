/*
 * XREFs of ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ @ 0x18037ECBC
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x1803806A4 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18037EC40 (--1-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ?Destroy@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18037F640 (-Destroy@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180381390 (-reset@-$shared_object@V-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall PostBootReminderTelemetry::TempProfileWarningActivity::~TempProfileWarningActivity(
        PostBootReminderTelemetry::TempProfileWarningActivity *this)
{
  *(_QWORD *)this = &PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PostBootReminderTelemetry::TempProfileWarningActivity *)((char *)this + 8));
}
