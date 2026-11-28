/*
 * XREFs of ?Register@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005CE7C
 * Callers:
 *     ??0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x18004DD20 (--0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverUsageDataDuration@DataModel@SystemSettings@@QEAA@XZ @ 0x18004DDC8 (--0CBatterySaverUsageDataDuration@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@QEAA@XZ @ 0x18004DEC8 (--0CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@QEAA@XZ @ 0x18004DF64 (--0CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@QEAA@XZ @ 0x18004E000 (--0CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180083558 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1090, (__int64)&v9);
  _InterlockedIncrement(&dword_1803A10B8);
  if ( byte_1803A10F0 && qword_1803A10E8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A10E8, (LPDWORD)&dwindex);
  if ( !byte_1803A108A && !(_BYTE)word_1803A1088 )
  {
    if ( (LOBYTE(word_1803A1088) = 1, !dword_1803A1068)
      || (EventW = qword_1803A1070) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803A1070),
          (qword_1803A1070 = EventW) == 0LL)
      || (dword_1803A1100 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A10C0, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_1803A1078;
    *v5 = qword_1803A1078;
    *(_QWORD *)(a2 + 16) = &qword_1803A1078;
    if ( *(__int64 **)(v6 + 8) != &qword_1803A1078 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_1803A1078 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803A10B8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
