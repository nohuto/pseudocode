/*
 * XREFs of ??1RemovePinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D557C
 * Callers:
 *     ?get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EF6F0 (-get_IsEnabled@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::DataModel::CRemovePinSetting::get_IsEnabled_::_1_::dtor$0 @ 0x1801EF7C6 (_SystemSettings--DataModel--CRemovePinSetting--get_IsEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::~RemovePinSettingGetIsEnabled(
        SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinSettingGetIsEnabled::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
