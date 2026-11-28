/*
 * XREFs of ??$Start@$$V@PinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD1CC
 * Callers:
 *     ?Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AA90 (-Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinSettingInvoke@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F6B0 (-StartActivity@PinSettingInvoke@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinSettingInvoke *__fastcall SignInOptionsPageTelemetry::PinSettingInvoke::Start<>(
        SignInOptionsPageTelemetry::PinSettingInvoke *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingInvoke::`vftable';
  SignInOptionsPageTelemetry::PinSettingInvoke::StartActivity(this);
  return this;
}
