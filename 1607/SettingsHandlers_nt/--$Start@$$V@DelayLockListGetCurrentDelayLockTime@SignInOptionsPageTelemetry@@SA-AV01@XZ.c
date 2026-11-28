/*
 * XREFs of ??$Start@$$V@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E300
 * Callers:
 *     ?_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ @ 0x180221C8C (-_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18021FF24 (-StartActivity@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime *__fastcall SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::Start<>(
        SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListGetCurrentDelayLockTime");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::`vftable';
  SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::StartActivity(this);
  return this;
}
