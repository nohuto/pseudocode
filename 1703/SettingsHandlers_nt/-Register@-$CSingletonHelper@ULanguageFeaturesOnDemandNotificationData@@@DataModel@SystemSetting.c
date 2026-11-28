/*
 * XREFs of ?Register@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FB63C
 * Callers:
 *     ??0CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5234 (--0CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5374 (--0CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F54AC (--0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F56D0 (--0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5B44 (--0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSearchingForFeaturesHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180165950 (--0CSearchingForFeaturesHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180165CB0 (--0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180051DC0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406860, (__int64)&v10);
  _InterlockedIncrement(&dword_180406888);
  if ( byte_1804068C0 && qword_1804068B8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1804068B8, (LPDWORD)&dwindex);
  if ( !byte_18040685A && !(_BYTE)word_180406858 )
  {
    LOBYTE(word_180406858) = 1;
    if ( !dword_180406838 )
      goto LABEL_12;
    EventW = qword_180406840;
    if ( !qword_180406840 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180406840;
      qword_180406840 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180406840 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1804068D0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_LanguageFeaturesOnDemandSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406890, (__int64)&v9);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180406848;
    if ( *(__int64 **)(qword_180406848 + 8) != &qword_180406848 )
      __fastfail(3u);
    *v6 = qword_180406848;
    *(_QWORD *)(a2 + 16) = &qword_180406848;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180406848 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180406888);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&g_LanguageFeaturesOnDemandSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
