/*
 * XREFs of ??$Start@$$V@InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCEBC
 * Callers:
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B86C (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020EBF8 (-StartActivity@InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::InvokeAdConnectedPinReset *__fastcall SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::Start<>(
        SignInOptionsPageTelemetry::InvokeAdConnectedPinReset *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::`vftable';
  SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::StartActivity(this);
  return this;
}
