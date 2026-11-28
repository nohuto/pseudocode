/*
 * XREFs of ??1RemovePinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D55A8
 * Callers:
 *     _SystemSettings::DataModel::CRemovePinSetting::Invoke_::_1_::dtor$0 @ 0x1801DEFF1 (_SystemSettings--DataModel--CRemovePinSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinSettingInvoke::~RemovePinSettingInvoke(
        SignInOptionsPageTelemetry::RemovePinSettingInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinSettingInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
