/*
 * XREFs of ?OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18010EF20
 * Callers:
 *     ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1801A0AE0 (-s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QU.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::OnPairedStateChanged(
        CInputDialExperienceManager *this,
        unsigned __int8 a2)
{
  int v2; // edi
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  wil::srwlock::lock_exclusive((char *)this + 480, &SRWLock);
  *((_BYTE *)this + 472) = v2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x638u,
    "OnPairedStateChanged: paired=%d",
    v2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
