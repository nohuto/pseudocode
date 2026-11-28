/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180180CB4
 * Callers:
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180175D64 (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180176220 (--_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801762D0 (--_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180176380 (--_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180176430 (--_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801764E0 (--_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x1801822DC (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x18018440C (--1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCBackgroundFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801844D0 (--_GCBackgroundFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180184580 (--_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18019D440 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F6290 (--_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@I@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180109BA4 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@I@DataModel@SystemSettings@@QEAA-A.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
        RTL_SRWLOCK *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  __int64 *i; // rbx
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rbx
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  SRWLock = a1;
  if ( !byte_18044F7DA && qword_18044F7C0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18044F7C0, (LPDWORD)&SRWLock);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F810, (__int64)&v9);
  for ( i = (__int64 *)qword_18044F7C8; i != &qword_18044F7C8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F7E0, (__int64)&SRWLock);
  if ( !dword_18044F808 && (__int64 *)qword_18044F7C8 == &qword_18044F7C8 && !byte_18044F840 && dword_18044F850 >= 0 )
  {
    v3 = 1;
    byte_18044F840 = 1;
    EventW = qword_18044F838;
    if ( qword_18044F838
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_18044F838),
          (qword_18044F838 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::Personalization::g_BackgroundSingleton + 16LL))(&SystemSettings::Personalization::g_BackgroundSingleton);
    byte_18044F7DA = 0;
    dword_18044F850 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_18044F848);
    byte_18044F840 = 0;
    if ( qword_18044F838 )
      SetEvent(qword_18044F838);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
