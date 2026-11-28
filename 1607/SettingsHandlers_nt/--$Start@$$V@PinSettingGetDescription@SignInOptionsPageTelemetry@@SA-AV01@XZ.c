/*
 * XREFs of ??$Start@$$V@PinSettingGetDescription@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD124
 * Callers:
 *     ?get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021A1D0 (-get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F464 (-StartActivity@PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinSettingGetDescription *__fastcall SignInOptionsPageTelemetry::PinSettingGetDescription::Start<>(
        SignInOptionsPageTelemetry::PinSettingGetDescription *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingGetDescription::`vftable';
  SignInOptionsPageTelemetry::PinSettingGetDescription::StartActivity(this);
  return this;
}
