/*
 * XREFs of ??$Start@$$V@DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E418
 * Callers:
 *     ?GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18021F260 (-GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x1802202F8 (-StartActivity@DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListGetRestrictionText *__fastcall SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::Start<>(
        SignInOptionsPageTelemetry::DelayLockListGetRestrictionText *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DelayLockListGetRestrictionText");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::`vftable';
  SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::StartActivity(this);
  return this;
}
