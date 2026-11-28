/*
 * XREFs of ??1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D54A0
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB1E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CPinSetting::GetProperty_::_1_::dtor$0 @ 0x1801DB81E (_SystemSettings--DataModel--CPinSetting--GetProperty_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinSettingGetProperty::~PinSettingGetProperty(
        SignInOptionsPageTelemetry::PinSettingGetProperty *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingGetProperty::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
