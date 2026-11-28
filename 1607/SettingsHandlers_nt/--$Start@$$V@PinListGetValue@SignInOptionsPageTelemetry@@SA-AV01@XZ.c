/*
 * XREFs of ??$Start@$$V@PinListGetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD07C
 * Callers:
 *     ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208190 (-GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinListGetValue@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F218 (-StartActivity@PinListGetValue@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinListGetValue *__fastcall SignInOptionsPageTelemetry::PinListGetValue::Start<>(
        SignInOptionsPageTelemetry::PinListGetValue *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListGetValue::`vftable';
  SignInOptionsPageTelemetry::PinListGetValue::StartActivity(this);
  return this;
}
