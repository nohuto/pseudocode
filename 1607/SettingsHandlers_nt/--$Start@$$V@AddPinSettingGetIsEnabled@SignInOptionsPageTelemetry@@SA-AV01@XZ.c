/*
 * XREFs of ??$Start@$$V@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCC24
 * Callers:
 *     ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C610 (-get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E25C (-StartActivity@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled *__fastcall SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::Start<>(
        SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::`vftable';
  SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::StartActivity(this);
  return this;
}
