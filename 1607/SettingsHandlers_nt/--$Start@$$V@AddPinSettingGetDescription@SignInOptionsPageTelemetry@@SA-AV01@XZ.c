/*
 * XREFs of ??$Start@$$V@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCBB4
 * Callers:
 *     ?get_Description@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180219860 (-get_Description@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E0D4 (-StartActivity@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::AddPinSettingGetDescription *__fastcall SignInOptionsPageTelemetry::AddPinSettingGetDescription::Start<>(
        SignInOptionsPageTelemetry::AddPinSettingGetDescription *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetDescription::`vftable';
  SignInOptionsPageTelemetry::AddPinSettingGetDescription::StartActivity(this);
  return this;
}
