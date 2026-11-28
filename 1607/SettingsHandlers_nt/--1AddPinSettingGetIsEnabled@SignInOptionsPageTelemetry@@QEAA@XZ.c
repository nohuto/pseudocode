/*
 * XREFs of ??1AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1802002F4
 * Callers:
 *     ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C610 (-get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::get_IsEnabled_::_1_::dtor$0 @ 0x18021C758 (_SystemSettings--DataModel--CAddPinSetting--get_IsEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020468C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::~AddPinSettingGetIsEnabled(
        SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
