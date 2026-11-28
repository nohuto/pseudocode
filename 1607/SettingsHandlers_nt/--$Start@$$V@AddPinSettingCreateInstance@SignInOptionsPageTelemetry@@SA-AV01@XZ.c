/*
 * XREFs of ??$Start@$$V@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCB7C
 * Callers:
 *     ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1802035FC (-CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E010 (-StartActivity@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::AddPinSettingCreateInstance *__fastcall SignInOptionsPageTelemetry::AddPinSettingCreateInstance::Start<>(
        SignInOptionsPageTelemetry::AddPinSettingCreateInstance *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingCreateInstance::`vftable';
  SignInOptionsPageTelemetry::AddPinSettingCreateInstance::StartActivity(this);
  return this;
}
