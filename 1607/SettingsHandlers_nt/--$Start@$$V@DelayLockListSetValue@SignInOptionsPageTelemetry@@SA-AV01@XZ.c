/*
 * XREFs of ??$Start@$$V@DelayLockListSetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E4C0
 * Callers:
 *     ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18021FBA0 (-SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x180220544 (-StartActivity@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListSetValue *__fastcall SignInOptionsPageTelemetry::DelayLockListSetValue::Start<>(
        SignInOptionsPageTelemetry::DelayLockListSetValue *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListSetValue");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListSetValue::`vftable';
  SignInOptionsPageTelemetry::DelayLockListSetValue::StartActivity(this);
  return this;
}
