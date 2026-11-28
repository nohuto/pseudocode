/*
 * XREFs of ?get_IsSetByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801F51C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008AF74 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@DelayLockListGetIsSetByGroupPolicy@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801F127C (--$Start@$$$V@DelayLockListGetIsSetByGroupPolicy@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?_IsDisabledByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4C54 (-_IsDisabledByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDelayLockList::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CDelayLockList *this,
        char *a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy *)v5,
    (char)a2);
  *a2 = SystemSettings::DataModel::CDelayLockList::_IsDisabledByGroupPolicy(this);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v5, 0);
  v5[0] = &SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v5);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v5);
  return 0LL;
}
