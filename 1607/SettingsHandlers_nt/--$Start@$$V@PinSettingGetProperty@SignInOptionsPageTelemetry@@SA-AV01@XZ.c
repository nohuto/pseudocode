/*
 * XREFs of ??$Start@$$V@PinSettingGetProperty@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD194
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802070E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F5EC (-StartActivity@PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinSettingGetProperty *__fastcall SignInOptionsPageTelemetry::PinSettingGetProperty::Start<>(
        SignInOptionsPageTelemetry::PinSettingGetProperty *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingGetProperty::`vftable';
  SignInOptionsPageTelemetry::PinSettingGetProperty::StartActivity(this);
  return this;
}
