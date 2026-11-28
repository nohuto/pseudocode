/*
 * XREFs of ??$Start@$$V@RemovePinCancelInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD23C
 * Callers:
 *     ?Invoke@CCancelRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209720 (-Invoke@CCancelRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@RemovePinCancelInvoke@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F838 (-StartActivity@RemovePinCancelInvoke@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::RemovePinCancelInvoke *__fastcall SignInOptionsPageTelemetry::RemovePinCancelInvoke::Start<>(
        SignInOptionsPageTelemetry::RemovePinCancelInvoke *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinCancelInvoke::`vftable';
  SignInOptionsPageTelemetry::RemovePinCancelInvoke::StartActivity(this);
  return this;
}
