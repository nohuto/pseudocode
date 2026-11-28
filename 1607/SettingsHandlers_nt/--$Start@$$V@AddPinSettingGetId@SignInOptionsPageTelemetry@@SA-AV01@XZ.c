/*
 * XREFs of ??$Start@$$V@AddPinSettingGetId@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCBEC
 * Callers:
 *     ?get_Id@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021AEF0 (-get_Id@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddPinSettingGetId@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E198 (-StartActivity@AddPinSettingGetId@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::AddPinSettingGetId *__fastcall SignInOptionsPageTelemetry::AddPinSettingGetId::Start<>(
        SignInOptionsPageTelemetry::AddPinSettingGetId *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetId::`vftable';
  SignInOptionsPageTelemetry::AddPinSettingGetId::StartActivity(this);
  return this;
}
