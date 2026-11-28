/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800BB918
 * Callers:
 *     ??0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800203B0 (--0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9BE4 (--0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9C98 (--0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9D74 (--0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A35E0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Register(__int64 a1, __int64 a2)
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
  EnterCriticalSection(&stru_1803B8ED0);
  v10 = &stru_1803B8ED0;
  _InterlockedIncrement(&dword_1803B8EF8);
  if ( byte_1803B8F30 && qword_1803B8F28 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803B8F28, (LPDWORD)&dwindex);
  if ( !byte_1803B8ECA && !(_BYTE)word_1803B8EC8 )
  {
    LOBYTE(word_1803B8EC8) = 1;
    if ( !dword_1803B8EA8 )
      goto LABEL_12;
    EventW = qword_1803B8EB0;
    if ( !qword_1803B8EB0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803B8EB0;
      qword_1803B8EB0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803B8EB0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803B8F40 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_KeyboardLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803B8F00);
  v9 = &stru_1803B8F00;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803B8EB8;
    if ( *(__int64 **)(qword_1803B8EB8 + 8) != &qword_1803B8EB8 )
      __fastfail(3u);
    *v6 = qword_1803B8EB8;
    *(_QWORD *)(a2 + 16) = &qword_1803B8EB8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803B8EB8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803B8EF8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&g_KeyboardLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
