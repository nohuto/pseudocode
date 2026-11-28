/*
 * XREFs of ??$Start@$$V@FixPinActionInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCE14
 * Callers:
 *     ?Invoke@CFixPinHyperlink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A7E0 (-Invoke@CFixPinHyperlink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@FixPinActionInvoke@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E9AC (-StartActivity@FixPinActionInvoke@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::FixPinActionInvoke *__fastcall SignInOptionsPageTelemetry::FixPinActionInvoke::Start<>(
        SignInOptionsPageTelemetry::FixPinActionInvoke *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::FixPinActionInvoke::`vftable';
  SignInOptionsPageTelemetry::FixPinActionInvoke::StartActivity(this);
  return this;
}
