/*
 * XREFs of ??$Start@$$V@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD2E4
 * Callers:
 *     ?get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021CBE0 (-get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020FA84 (-StartActivity@RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled *__fastcall SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::Start<>(
        SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::`vftable';
  SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::StartActivity(this);
  return this;
}
