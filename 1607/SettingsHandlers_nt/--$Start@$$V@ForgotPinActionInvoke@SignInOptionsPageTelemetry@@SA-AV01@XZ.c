/*
 * XREFs of ??$Start@$$V@ForgotPinActionInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCE4C
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A8F0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@ForgotPinActionInvoke@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020EA70 (-StartActivity@ForgotPinActionInvoke@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::ForgotPinActionInvoke *__fastcall SignInOptionsPageTelemetry::ForgotPinActionInvoke::Start<>(
        SignInOptionsPageTelemetry::ForgotPinActionInvoke *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::ForgotPinActionInvoke::`vftable';
  SignInOptionsPageTelemetry::ForgotPinActionInvoke::StartActivity(this);
  return this;
}
