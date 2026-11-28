/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18016E210
 * Callers:
 *     ??0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180169BDC (--0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ @ 0x180169C88 (--0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180169D2C (--0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ @ 0x180169DE0 (--0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180169E84 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x180169F28 (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180169FCC (--0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x1801747F0 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x180175FDC (--0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x180176080 (--0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180176124 (--0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18018F62C (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D442C (--0CBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180051DC0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406AB0, (__int64)&v10);
  _InterlockedIncrement(&dword_180406AD8);
  if ( byte_180406B10 && qword_180406B08 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180406B08, (LPDWORD)&dwindex);
  if ( !byte_180406AAA && !(_BYTE)word_180406AA8 )
  {
    LOBYTE(word_180406AA8) = 1;
    if ( !dword_180406A88 )
      goto LABEL_12;
    EventW = qword_180406A90;
    if ( !qword_180406A90 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180406A90;
      qword_180406A90 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180406A90 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180406B20 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Personalization::g_BackgroundSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406AE0, (__int64)&v9);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180406A98;
    if ( *(__int64 **)(qword_180406A98 + 8) != &qword_180406A98 )
      __fastfail(3u);
    *v6 = qword_180406A98;
    *(_QWORD *)(a2 + 16) = &qword_180406A98;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180406A98 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180406AD8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&SystemSettings::Personalization::g_BackgroundSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
