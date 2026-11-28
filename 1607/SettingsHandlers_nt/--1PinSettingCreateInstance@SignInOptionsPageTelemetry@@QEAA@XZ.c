/*
 * XREFs of ??1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F5C
 * Callers:
 *     ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x18020404C (-CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV12.c)
 *     _SystemSettings::DataModel::CPinSetting::CreateInstance_::_1_::dtor$0 @ 0x18020423F (_SystemSettings--DataModel--CPinSetting--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020468C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinSettingCreateInstance::~PinSettingCreateInstance(
        SignInOptionsPageTelemetry::PinSettingCreateInstance *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingCreateInstance::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
