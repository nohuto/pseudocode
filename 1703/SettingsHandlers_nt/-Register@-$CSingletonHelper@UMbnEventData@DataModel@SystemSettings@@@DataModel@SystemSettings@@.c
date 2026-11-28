/*
 * XREFs of ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B2B40
 * Callers:
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5350 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5520 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180051DC0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180404D40, (__int64)&v10);
  _InterlockedIncrement(&dword_180404D68);
  if ( byte_180404DA0 && qword_180404D98 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180404D98, (LPDWORD)&dwindex);
  if ( !byte_180404D3A && !(_BYTE)word_180404D38 )
  {
    LOBYTE(word_180404D38) = 1;
    if ( !dword_180404D18 )
      goto LABEL_12;
    EventW = qword_180404D20;
    if ( !qword_180404D20 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180404D20;
      qword_180404D20 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180404D20 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180404DB0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_MbnEventListener,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180404D70, (__int64)&v9);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180404D28;
    if ( *(__int64 **)(qword_180404D28 + 8) != &qword_180404D28 )
      __fastfail(3u);
    *v6 = qword_180404D28;
    *(_QWORD *)(a2 + 16) = &qword_180404D28;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180404D28 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180404D68);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_MbnEventListener);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
