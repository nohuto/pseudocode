/*
 * XREFs of ?get_IsEnabled@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801F50D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008AF74 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$Start@$$$V@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801F125C (--$Start@$$$V@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4694 (-_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::get_IsEnabled(RTL_SRWLOCK *this, bool *a2)
{
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListGetIsEnabled *)v5,
    (char)a2);
  *a2 = 0;
  if ( SystemSettings::DataModel::CDelayLockList::_EnsureInitialized(this) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    if ( unk_1803A56D9 )
      *a2 = this[34].Ptr != 0LL;
    else
      *a2 = LODWORD(this[40].Ptr) == 0;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v5, 0);
  v5[0] = &SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v5);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v5);
  return 0LL;
}
