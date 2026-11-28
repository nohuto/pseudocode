/*
 * XREFs of ??$Start@$$V@AddPinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCC94
 * Callers:
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209620 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E3E4 (-StartActivity@AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::AddPinSettingInvoke *__fastcall SignInOptionsPageTelemetry::AddPinSettingInvoke::Start<>(
        SignInOptionsPageTelemetry::AddPinSettingInvoke *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingInvoke::`vftable';
  SignInOptionsPageTelemetry::AddPinSettingInvoke::StartActivity(this);
  return this;
}
