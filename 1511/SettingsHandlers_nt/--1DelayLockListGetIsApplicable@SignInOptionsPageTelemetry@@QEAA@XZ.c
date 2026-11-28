/*
 * XREFs of ??1DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801F162C
 * Callers:
 *     _SystemSettings::DataModel::CDelayLockList::get_IsApplicable_::_1_::dtor$0 @ 0x1801F50B4 (_SystemSettings--DataModel--CDelayLockList--get_IsApplicable_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::~DelayLockListGetIsApplicable(
        SignInOptionsPageTelemetry::DelayLockListGetIsApplicable *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
