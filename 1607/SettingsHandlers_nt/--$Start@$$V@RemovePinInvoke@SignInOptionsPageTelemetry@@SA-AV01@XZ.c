/*
 * XREFs of ??$Start@$$V@RemovePinInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD2AC
 * Callers:
 *     ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A2C0 (-Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@RemovePinInvoke@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F9C0 (-StartActivity@RemovePinInvoke@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::RemovePinInvoke *__fastcall SignInOptionsPageTelemetry::RemovePinInvoke::Start<>(
        SignInOptionsPageTelemetry::RemovePinInvoke *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinInvoke::`vftable';
  SignInOptionsPageTelemetry::RemovePinInvoke::StartActivity(this);
  return this;
}
