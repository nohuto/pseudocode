/*
 * XREFs of ?_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ @ 0x1801F474C
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F4800 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008AF74 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801F121C (--$Start@$$$V@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::_GetCurrentDelayLockTime(
        SystemSettings::DataModel::CDelayLockList *this,
        char a2)
{
  unsigned int DWORDW; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-168h] BYREF
  __int64 v6; // [rsp+28h] [rbp-160h]
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF

  v6 = -2LL;
  SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime *)v7,
    a2);
  v5 = -252645136;
  DWORDW = SHRegGetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"DelayLockInterval", &v5);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, DWORDW);
  v3 = v5;
  v7[0] = &SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v7);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v7);
  return v3;
}
