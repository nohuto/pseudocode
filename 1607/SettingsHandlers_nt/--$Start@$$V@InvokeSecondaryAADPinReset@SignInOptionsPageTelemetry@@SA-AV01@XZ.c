/*
 * XREFs of ??$Start@$$V@InvokeSecondaryAADPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCF64
 * Callers:
 *     ?InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BF78 (-InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@InvokeSecondaryAADPinReset@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020EE44 (-StartActivity@InvokeSecondaryAADPinReset@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset *__fastcall SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset::Start<>(
        SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset::`vftable';
  SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset::StartActivity(this);
  return this;
}
