/*
 * XREFs of ??1PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F88
 * Callers:
 *     ?get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021A1D0 (-get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020468C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinSettingGetDescription::~PinSettingGetDescription(
        SignInOptionsPageTelemetry::PinSettingGetDescription *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingGetDescription::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
