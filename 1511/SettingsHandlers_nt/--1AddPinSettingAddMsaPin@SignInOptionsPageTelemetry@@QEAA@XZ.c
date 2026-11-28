/*
 * XREFs of ??1AddPinSettingAddMsaPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4758
 * Callers:
 *     ?AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6FE0 (-AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::AddMsaPin_::_1_::dtor$0 @ 0x1801D70EE (_SystemSettings--DataModel--CAddPinSetting--AddMsaPin_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingAddMsaPin::~AddPinSettingAddMsaPin(
        SignInOptionsPageTelemetry::AddPinSettingAddMsaPin *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingAddMsaPin::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
