/*
 * XREFs of ??$Start@$$V@PinSettingCreateInstance@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD0EC
 * Callers:
 *     ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x18020404C (-CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV12.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F3A0 (-StartActivity@PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinSettingCreateInstance *__fastcall SignInOptionsPageTelemetry::PinSettingCreateInstance::Start<>(
        SignInOptionsPageTelemetry::PinSettingCreateInstance *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingCreateInstance::`vftable';
  SignInOptionsPageTelemetry::PinSettingCreateInstance::StartActivity(this);
  return this;
}
