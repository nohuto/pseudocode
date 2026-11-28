/*
 * XREFs of ??$Start@$$V@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E338
 * Callers:
 *     ?get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1802225B0 (-get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18021FFE8 (-StartActivity@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListGetIsApplicable *__fastcall SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::Start<>(
        SignInOptionsPageTelemetry::DelayLockListGetIsApplicable *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListGetIsApplicable");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::`vftable';
  SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::StartActivity(this);
  return this;
}
