/*
 * XREFs of ??1RemovePinCancelInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D5524
 * Callers:
 *     _SystemSettings::DataModel::CCancelRemovePin::Invoke_::_1_::dtor$0 @ 0x1801DDA8A (_SystemSettings--DataModel--CCancelRemovePin--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinCancelInvoke::~RemovePinCancelInvoke(
        SignInOptionsPageTelemetry::RemovePinCancelInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinCancelInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
