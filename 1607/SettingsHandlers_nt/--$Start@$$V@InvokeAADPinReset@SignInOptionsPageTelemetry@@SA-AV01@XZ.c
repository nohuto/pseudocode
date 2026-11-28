/*
 * XREFs of ??$Start@$$V@InvokeAADPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCE84
 * Callers:
 *     ?InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B7A0 (-InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@InvokeAADPinReset@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020EB34 (-StartActivity@InvokeAADPinReset@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::InvokeAADPinReset *__fastcall SignInOptionsPageTelemetry::InvokeAADPinReset::Start<>(
        SignInOptionsPageTelemetry::InvokeAADPinReset *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeAADPinReset::`vftable';
  SignInOptionsPageTelemetry::InvokeAADPinReset::StartActivity(this);
  return this;
}
