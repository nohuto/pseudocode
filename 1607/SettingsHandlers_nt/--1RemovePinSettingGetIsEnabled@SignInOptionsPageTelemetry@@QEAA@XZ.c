/*
 * XREFs of ??1RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1802010BC
 * Callers:
 *     ?get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021CBE0 (-get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::DataModel::CRemovePinSetting::get_IsEnabled_::_1_::dtor$0 @ 0x18021CCA9 (_SystemSettings--DataModel--CRemovePinSetting--get_IsEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::~RemovePinSettingGetIsEnabled(
        SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
