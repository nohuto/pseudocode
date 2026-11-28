/*
 * XREFs of ??1AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4808
 * Callers:
 *     ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EF1D0 (-get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::get_IsEnabled_::_1_::dtor$0 @ 0x1801EF34B (_SystemSettings--DataModel--CAddPinSetting--get_IsEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::~AddPinSettingGetIsEnabled(
        SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
