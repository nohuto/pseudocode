/*
 * XREFs of ??1PinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D54CC
 * Callers:
 *     ?Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE980 (-Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CPinSetting::Invoke_::_1_::dtor$0 @ 0x1801DEAF4 (_SystemSettings--DataModel--CPinSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinSettingInvoke::~PinSettingInvoke(
        SignInOptionsPageTelemetry::PinSettingInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
