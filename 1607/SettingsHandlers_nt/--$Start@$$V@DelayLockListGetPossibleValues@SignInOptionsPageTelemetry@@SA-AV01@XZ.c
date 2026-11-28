/*
 * XREFs of ??$Start@$$V@DelayLockListGetPossibleValues@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E3E0
 * Callers:
 *     ?GetPossibleValues@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18021EDD0 (-GetPossibleValues@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListGetPossibleValues@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x180220234 (-StartActivity@DelayLockListGetPossibleValues@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListGetPossibleValues *__fastcall SignInOptionsPageTelemetry::DelayLockListGetPossibleValues::Start<>(
        SignInOptionsPageTelemetry::DelayLockListGetPossibleValues *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListGetPossibleValues");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetPossibleValues::`vftable';
  SignInOptionsPageTelemetry::DelayLockListGetPossibleValues::StartActivity(this);
  return this;
}
