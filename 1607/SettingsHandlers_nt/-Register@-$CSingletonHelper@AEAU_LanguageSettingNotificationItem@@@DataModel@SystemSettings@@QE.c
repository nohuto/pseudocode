/*
 * XREFs of ?Register@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180109E60
 * Callers:
 *     ??0CLanguageAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FFCE8 (--0CLanguageAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FFE88 (--0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010053C (--0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageRemoveProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801008A4 (--0CLanguageRemoveProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180100994 (--0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180105170 (-CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettin.c)
 *     ??0CLanguagePackInstallSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180136B9C (--0CLanguagePackInstallSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180098200 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F140, (__int64)&v9);
  _InterlockedIncrement(&dword_18044F168);
  if ( byte_18044F1A0 && qword_18044F198 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18044F198, (LPDWORD)&dwindex);
  if ( !byte_18044F13A && !(_BYTE)word_18044F138 )
  {
    if ( (LOBYTE(word_18044F138) = 1, !dword_18044F118)
      || (EventW = qword_18044F120) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_18044F120),
          (qword_18044F120 = EventW) == 0LL)
      || (dword_18044F1B0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &g_LanguageLogicSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F170, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_18044F128;
    if ( *(__int64 **)(qword_18044F128 + 8) != &qword_18044F128 )
      __fastfail(3u);
    *v5 = qword_18044F128;
    *(_QWORD *)(a2 + 16) = &qword_18044F128;
    *(_QWORD *)(v6 + 8) = v5;
    qword_18044F128 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18044F168);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&g_LanguageLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
