/*
 * XREFs of ??1AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200270
 * Callers:
 *     ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1802035FC (-CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::CreateInstance_::_1_::dtor$0 @ 0x1802036BA (_SystemSettings--DataModel--CAddPinSetting--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020468C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingCreateInstance::~AddPinSettingCreateInstance(
        SignInOptionsPageTelemetry::AddPinSettingCreateInstance *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingCreateInstance::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
