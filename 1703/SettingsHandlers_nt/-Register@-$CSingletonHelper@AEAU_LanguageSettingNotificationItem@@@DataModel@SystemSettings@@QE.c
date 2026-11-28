/*
 * XREFs of ?Register@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FB47C
 * Callers:
 *     ??0CLanguageAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F4E14 (--0CLanguageAddProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F4FA8 (--0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5094 (--0CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5164 (--0CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F56D0 (--0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageRemoveProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5914 (--0CLanguageRemoveProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F59FC (--0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800F7E20 (-CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettin.c)
 *     ??0CLanguagePackInstallSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180162DC0 (--0CLanguagePackInstallSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180051DC0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1804063D0, (__int64)&v10);
  _InterlockedIncrement(&dword_1804063F8);
  if ( byte_180406430 && qword_180406428 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180406428, (LPDWORD)&dwindex);
  if ( !byte_1804063CA && !(_BYTE)word_1804063C8 )
  {
    LOBYTE(word_1804063C8) = 1;
    if ( !dword_1804063A8 )
      goto LABEL_12;
    EventW = qword_1804063B0;
    if ( !qword_1804063B0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1804063B0;
      qword_1804063B0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1804063B0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180406440 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_LanguageLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406400, (__int64)&v9);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1804063B8;
    if ( *(__int64 **)(qword_1804063B8 + 8) != &qword_1804063B8 )
      __fastfail(3u);
    *v6 = qword_1804063B8;
    *(_QWORD *)(a2 + 16) = &qword_1804063B8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1804063B8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1804063F8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&g_LanguageLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
