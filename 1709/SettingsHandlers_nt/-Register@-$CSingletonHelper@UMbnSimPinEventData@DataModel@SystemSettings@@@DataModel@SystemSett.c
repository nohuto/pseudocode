/*
 * XREFs of ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009EC70
 * Callers:
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12A4 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12E4 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A134C (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A13E0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A35E0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(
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
  EnterCriticalSection(&stru_1803B80B0);
  v10 = &stru_1803B80B0;
  _InterlockedIncrement(&dword_1803B80D8);
  if ( byte_1803B8110 && qword_1803B8108 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803B8108, (LPDWORD)&dwindex);
  if ( !byte_1803B80AA && !(_BYTE)word_1803B80A8 )
  {
    LOBYTE(word_1803B80A8) = 1;
    if ( !dword_1803B8088 )
      goto LABEL_12;
    EventW = qword_1803B8090;
    if ( !qword_1803B8090 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803B8090;
      qword_1803B8090 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803B8090 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803B8120 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_SimPinEventListener,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803B80E0);
  v9 = &stru_1803B80E0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803B8098;
    if ( *(__int64 **)(qword_1803B8098 + 8) != &qword_1803B8098 )
      __fastfail(3u);
    *v6 = qword_1803B8098;
    *(_QWORD *)(a2 + 16) = &qword_1803B8098;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803B8098 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803B80D8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&SystemSettings::DataModel::g_SimPinEventListener);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
