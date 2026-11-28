/*
 * XREFs of ?Register@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800994A8
 * Callers:
 *     ??0CBatterySaverUsageDataDuration@DataModel@SystemSettings@@QEAA@XZ @ 0x180098E24 (--0CBatterySaverUsageDataDuration@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverUsageAppSource@DataModel@SystemSettings@@QEAA@XZ @ 0x180099D88 (--0CBatterySaverUsageAppSource@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x18009A72C (--0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180051DC0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180404620, (__int64)&v10);
  _InterlockedIncrement(&dword_180404648);
  if ( byte_180404680 && qword_180404678 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180404678, (LPDWORD)&dwindex);
  if ( !byte_18040461A && !(_BYTE)word_180404618 )
  {
    LOBYTE(word_180404618) = 1;
    if ( !dword_1804045F8 )
      goto LABEL_12;
    EventW = qword_180404600;
    if ( !qword_180404600 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180404600;
      qword_180404600 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180404600 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180404690 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180404650, (__int64)&v9);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180404608;
    if ( *(__int64 **)(qword_180404608 + 8) != &qword_180404608 )
      __fastfail(3u);
    *v6 = qword_180404608;
    *(_QWORD *)(a2 + 16) = &qword_180404608;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180404608 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180404648);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
