/*
 * XREFs of ??1AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4784
 * Callers:
 *     ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801D7ED4 (-CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::CreateInstance_::_1_::dtor$0 @ 0x1801D7F94 (_SystemSettings--DataModel--CAddPinSetting--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingCreateInstance::~AddPinSettingCreateInstance(
        SignInOptionsPageTelemetry::AddPinSettingCreateInstance *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingCreateInstance::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
