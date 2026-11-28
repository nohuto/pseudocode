/*
 * XREFs of ??$Start@$$V@DelayLockListGetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E450
 * Callers:
 *     ?GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18021F3F0 (-GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListGetValue@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x1802203BC (-StartActivity@DelayLockListGetValue@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListGetValue *__fastcall SignInOptionsPageTelemetry::DelayLockListGetValue::Start<>(
        SignInOptionsPageTelemetry::DelayLockListGetValue *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListGetValue");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetValue::`vftable';
  SignInOptionsPageTelemetry::DelayLockListGetValue::StartActivity(this);
  return this;
}
