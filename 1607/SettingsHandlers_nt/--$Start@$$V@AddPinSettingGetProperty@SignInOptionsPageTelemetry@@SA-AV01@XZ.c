/*
 * XREFs of ??$Start@$$V@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCC5C
 * Callers:
 *     ?GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206C80 (-GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E320 (-StartActivity@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::AddPinSettingGetProperty *__fastcall SignInOptionsPageTelemetry::AddPinSettingGetProperty::Start<>(
        SignInOptionsPageTelemetry::AddPinSettingGetProperty *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetProperty::`vftable';
  SignInOptionsPageTelemetry::AddPinSettingGetProperty::StartActivity(this);
  return this;
}
