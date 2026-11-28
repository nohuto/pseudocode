/*
 * XREFs of ??$Start@$$V@PinSettingGetId@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD15C
 * Callers:
 *     ?get_Id@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021B120 (-get_Id@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinSettingGetId@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F528 (-StartActivity@PinSettingGetId@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinSettingGetId *__fastcall SignInOptionsPageTelemetry::PinSettingGetId::Start<>(
        SignInOptionsPageTelemetry::PinSettingGetId *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingGetId::`vftable';
  SignInOptionsPageTelemetry::PinSettingGetId::StartActivity(this);
  return this;
}
