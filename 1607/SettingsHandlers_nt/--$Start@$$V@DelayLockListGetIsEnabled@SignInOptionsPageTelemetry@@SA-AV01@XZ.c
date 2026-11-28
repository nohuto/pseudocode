/*
 * XREFs of ??$Start@$$V@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E370
 * Callers:
 *     ?get_IsEnabled@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180222690 (-get_IsEnabled@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x1802200AC (-StartActivity@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListGetIsEnabled *__fastcall SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::Start<>(
        SignInOptionsPageTelemetry::DelayLockListGetIsEnabled *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListGetIsEnabled");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::`vftable';
  SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::StartActivity(this);
  return this;
}
