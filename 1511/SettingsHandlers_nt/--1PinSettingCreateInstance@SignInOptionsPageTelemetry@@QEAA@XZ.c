/*
 * XREFs of ??1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D541C
 * Callers:
 *     ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x1801D8644 (-CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV12.c)
 *     _SystemSettings::DataModel::CPinSetting::CreateInstance_::_1_::dtor$0 @ 0x1801D8824 (_SystemSettings--DataModel--CPinSetting--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinSettingCreateInstance::~PinSettingCreateInstance(
        SignInOptionsPageTelemetry::PinSettingCreateInstance *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingCreateInstance::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
