/*
 * XREFs of ??$Start@$$V@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCFD4
 * Callers:
 *     ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x180204FC0 (-DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020EFCC (-StartActivity@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork *__fastcall SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::Start<>(
        SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::`vftable';
  SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::StartActivity(this);
  return this;
}
