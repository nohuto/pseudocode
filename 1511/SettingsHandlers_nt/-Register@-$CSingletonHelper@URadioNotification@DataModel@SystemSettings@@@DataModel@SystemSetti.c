/*
 * XREFs of ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801A43B0
 * Callers:
 *     ??0CBluetoothRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A089C (--0CBluetoothRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRadioAirplaneMode@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A0920 (--0CRadioAirplaneMode@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A0BD0 (--0CRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBluetoothQuickAction@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A6FD8 (--0CBluetoothQuickAction@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180083558 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A51E0, (__int64)&v9);
  _InterlockedIncrement(&dword_1803A5208);
  if ( byte_1803A5240 && qword_1803A5238 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A5238, (LPDWORD)&dwindex);
  if ( !byte_1803A51DA && !(_BYTE)word_1803A51D8 )
  {
    if ( (LOBYTE(word_1803A51D8) = 1, !dword_1803A51B8)
      || (EventW = qword_1803A51C0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803A51C0),
          (qword_1803A51C0 = EventW) == 0LL)
      || (dword_1803A5250 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &SystemSettings::DataModel::g_RadioDataManagerSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A5210, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_1803A51C8;
    *v5 = qword_1803A51C8;
    *(_QWORD *)(a2 + 16) = &qword_1803A51C8;
    if ( *(__int64 **)(v6 + 8) != &qword_1803A51C8 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_1803A51C8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803A5208);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_RadioDataManagerSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
