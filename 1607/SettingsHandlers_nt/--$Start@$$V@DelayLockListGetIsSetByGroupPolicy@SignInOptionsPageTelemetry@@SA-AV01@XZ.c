/*
 * XREFs of ??$Start@$$V@DelayLockListGetIsSetByGroupPolicy@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E3A8
 * Callers:
 *     ?get_IsSetByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180222760 (-get_IsSetByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListGetIsSetByGroupPolicy@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x180220170 (-StartActivity@DelayLockListGetIsSetByGroupPolicy@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy *__fastcall SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy::Start<>(
        SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListGetIsSetByGroupPolicy");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy::`vftable';
  SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy::StartActivity(this);
  return this;
}
