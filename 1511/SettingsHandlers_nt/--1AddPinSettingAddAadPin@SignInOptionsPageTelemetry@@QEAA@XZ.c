/*
 * XREFs of ??1AddPinSettingAddAadPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D46A8
 * Callers:
 *     ?AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6B28 (-AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::AddAadPin_::_1_::dtor$0 @ 0x1801D6BC0 (_SystemSettings--DataModel--CAddPinSetting--AddAadPin_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingAddAadPin::~AddPinSettingAddAadPin(
        SignInOptionsPageTelemetry::AddPinSettingAddAadPin *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingAddAadPin::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
