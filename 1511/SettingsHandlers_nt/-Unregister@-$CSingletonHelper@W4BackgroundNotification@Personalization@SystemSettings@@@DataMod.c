/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180154BE0
 * Callers:
 *     ??_GBackgroundChooseBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C2D0 (--_GBackgroundChooseBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C370 (--_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C410 (--_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C4B0 (--_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C550 (--_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C5F0 (--_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x180155D7C (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x180157CA4 (--1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCBackgroundFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157E30 (--_GCBackgroundFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157ED0 (--_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18016E030 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C8BD0 (--_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002DA6C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@I@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180183694 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@I@DataModel@SystemSettings@@QEAA-A.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
        RTL_SRWLOCK *a1,
        __int64 *a2)
{
  char v3; // si
  __int64 *i; // rbx
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rbx
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  SRWLock = a1;
  if ( !byte_1803A382A && qword_1803A3810 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A3810, (LPDWORD)&SRWLock);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A3860, (__int64)&v9);
  for ( i = (__int64 *)qword_1803A3818; i != &qword_1803A3818; i = (__int64 *)*i )
  {
    if ( i - 1 == a2 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::CCallback::LockHandleNotificationExclusive(
        a2,
        &SRWLock);
      v5 = *i;
      v6 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v6 != i )
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      *(_QWORD *)(v5 + 8) = v6;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A3830, (__int64)&SRWLock);
  if ( !dword_1803A3858 && (__int64 *)qword_1803A3818 == &qword_1803A3818 && !byte_1803A3890 && dword_1803A38A0 >= 0 )
  {
    v3 = 1;
    byte_1803A3890 = 1;
    EventW = qword_1803A3888;
    if ( qword_1803A3888
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803A3888),
          (qword_1803A3888 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::Personalization::g_BackgroundSingleton + 16LL))(&SystemSettings::Personalization::g_BackgroundSingleton);
    byte_1803A382A = 0;
    dword_1803A38A0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803A3898);
    byte_1803A3890 = 0;
    if ( qword_1803A3888 )
      SetEvent(qword_1803A3888);
  }
  a2[2] = (__int64)(a2 + 1);
  a2[1] = (__int64)(a2 + 1);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
