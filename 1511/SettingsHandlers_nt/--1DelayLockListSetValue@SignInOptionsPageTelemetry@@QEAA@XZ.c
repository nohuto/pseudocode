/*
 * XREFs of ??1DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801F1734
 * Callers:
 *     _SystemSettings::DataModel::CDelayLockList::SetValue_::_1_::dtor$0 @ 0x1801F2A6A (_SystemSettings--DataModel--CDelayLockList--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListSetValue::~DelayLockListSetValue(
        SignInOptionsPageTelemetry::DelayLockListSetValue *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListSetValue::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
