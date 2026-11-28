/*
 * XREFs of ?get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801F4FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008AF74 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A9D70 (-GetInitResultWait@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@S.c)
 *     ??$Start@$$$V@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801F123C (--$Start@$$$V@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801F1818 (-CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::get_IsApplicable(
        SystemSettings::DataModel::CDelayLockList *this,
        bool *a2)
{
  __int64 v3; // rcx
  bool CanDeviceSleep; // bl
  SystemSettings::DataModel::CMachineLockSingleton *v5; // rcx
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListGetIsApplicable *)v7,
    (char)a2);
  CanDeviceSleep = 0;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::GetInitResultWait(v3) >= 0
    && (int)SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_MachineLockSingleton) >= 0 )
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( !byte_1803A5A45 )
      CanDeviceSleep = SystemSettings::DataModel::CMachineLockSingleton::CanDeviceSleep(v5);
    *a2 = CanDeviceSleep;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, 0);
  v7[0] = &SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v7);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v7);
  return 0LL;
}
