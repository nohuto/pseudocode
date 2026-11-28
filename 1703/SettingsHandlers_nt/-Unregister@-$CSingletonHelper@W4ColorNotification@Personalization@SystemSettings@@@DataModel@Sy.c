/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017DF60
 * Callers:
 *     ??1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180178A88 (--1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAA@XZ @ 0x180178B1C (--1ColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180178C14 (--1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18017E744 (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180181EC0 (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ @ 0x1801838DC (--1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x180186608 (--1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18018F75C (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4DD4 (--1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18006A49C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B29F4 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA-A.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
        RTL_SRWLOCK *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  __int64 *i; // rbx
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rbx
  char *v8; // rcx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+18h] BYREF

  SRWLock = a1;
  if ( !byte_180406E7A && qword_180406E60 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180406E60, (LPDWORD)&SRWLock);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406EB0, (__int64)&v10);
  for ( i = (__int64 *)qword_180406E68; i != &qword_180406E68; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback::LockHandleNotificationExclusive(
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
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406E80, (__int64)&SRWLock);
  if ( !dword_180406EA8 && (__int64 *)qword_180406E68 == &qword_180406E68 && !byte_180406EE0 && dword_180406EF0 >= 0 )
  {
    v3 = 1;
    byte_180406EE0 = 1;
    EventW = qword_180406ED8;
    if ( qword_180406ED8 )
      goto LABEL_22;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (char *)qword_180406ED8;
    qword_180406ED8 = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    qword_180406ED8 = EventW;
    if ( EventW )
LABEL_22:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Personalization::g_ColorSingleton + 16))(&SystemSettings::Personalization::g_ColorSingleton);
    byte_180406E7A = 0;
    dword_180406EF0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180406EE8);
    byte_180406EE0 = 0;
    if ( qword_180406ED8 )
      SetEvent(qword_180406ED8);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
