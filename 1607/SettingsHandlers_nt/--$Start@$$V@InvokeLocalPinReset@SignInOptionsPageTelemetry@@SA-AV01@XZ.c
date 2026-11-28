/*
 * XREFs of ??$Start@$$V@InvokeLocalPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCEF4
 * Callers:
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BBBC (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@InvokeLocalPinReset@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020ECBC (-StartActivity@InvokeLocalPinReset@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::InvokeLocalPinReset *__fastcall SignInOptionsPageTelemetry::InvokeLocalPinReset::Start<>(
        SignInOptionsPageTelemetry::InvokeLocalPinReset *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeLocalPinReset::`vftable';
  SignInOptionsPageTelemetry::InvokeLocalPinReset::StartActivity(this);
  return this;
}
