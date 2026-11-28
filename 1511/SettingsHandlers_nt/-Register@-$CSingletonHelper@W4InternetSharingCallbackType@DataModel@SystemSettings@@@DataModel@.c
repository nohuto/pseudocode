/*
 * XREFs of ?Register@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180075754
 * Callers:
 *     ??0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EC8C (--0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EE54 (--0CInternetSharingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingError@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EFE8 (--0CInternetSharingError@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingErrorLink@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F1D0 (--0CInternetSharingErrorLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingRemoteStart@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F390 (--0CInternetSharingRemoteStart@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingSetup@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F4FC (--0CInternetSharingSetup@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingStationInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F708 (--0CInternetSharingStationInfo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F8C8 (--0CInternetSharingStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180083558 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1420, (__int64)&v9);
  _InterlockedIncrement(&dword_1803A1448);
  if ( byte_1803A1480 && qword_1803A1478 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A1478, (LPDWORD)&dwindex);
  if ( !byte_1803A141A && !(_BYTE)word_1803A1418 )
  {
    if ( (LOBYTE(word_1803A1418) = 1, !dword_1803A13F8)
      || (EventW = qword_1803A1400) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803A1400),
          (qword_1803A1400 = EventW) == 0LL)
      || (dword_1803A1490 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &SystemSettings::DataModel::g_InternetSharingSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1450, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_1803A1408;
    *v5 = qword_1803A1408;
    *(_QWORD *)(a2 + 16) = &qword_1803A1408;
    if ( *(__int64 **)(v6 + 8) != &qword_1803A1408 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_1803A1408 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803A1448);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&SystemSettings::DataModel::g_InternetSharingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
