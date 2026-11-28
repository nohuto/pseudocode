/*
 * XREFs of ??$Start@$$V@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E488
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x180220480 (-StartActivity@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListInitPossibleValues *__fastcall SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::Start<>(
        SignInOptionsPageTelemetry::DelayLockListInitPossibleValues *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListInitPossibleValues");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::`vftable';
  SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::StartActivity(this);
  return this;
}
