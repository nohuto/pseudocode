/*
 * XREFs of ??$Start@$$V@RemovePinHyperLinkInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD274
 * Callers:
 *     ?Invoke@CRemovePinHyperLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AF30 (-Invoke@CRemovePinHyperLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@RemovePinHyperLinkInvoke@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F8FC (-StartActivity@RemovePinHyperLinkInvoke@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke *__fastcall SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke::Start<>(
        SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke::`vftable';
  SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke::StartActivity(this);
  return this;
}
