/*
 * XREFs of ??$Start@$$V@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD31C
 * Callers:
 *     ?Invoke@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AFA0 (-Invoke@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020FB48 (-StartActivity@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::RemovePinSettingInvoke *__fastcall SignInOptionsPageTelemetry::RemovePinSettingInvoke::Start<>(
        SignInOptionsPageTelemetry::RemovePinSettingInvoke *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinSettingInvoke::`vftable';
  SignInOptionsPageTelemetry::RemovePinSettingInvoke::StartActivity(this);
  return this;
}
