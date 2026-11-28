/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180076A40
 * Callers:
 *     ??1CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FB4C (--1CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInternetSharingEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FCF8 (--1CInternetSharingEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInternetSharingError@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FEA8 (--1CInternetSharingError@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInternetSharingErrorLink@DataModel@SystemSettings@@UEAA@XZ @ 0x180070054 (--1CInternetSharingErrorLink@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAA@XZ @ 0x180070200 (--1CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInternetSharingSetup@DataModel@SystemSettings@@UEAA@XZ @ 0x1800703B0 (--1CInternetSharingSetup@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInternetSharingStationInfo@DataModel@SystemSettings@@UEAA@XZ @ 0x1800705A8 (--1CInternetSharingStationInfo@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInternetSharingStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180070754 (--1CInternetSharingStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002DA6C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18007233C (-GetInitResultWait@-$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@D.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@I@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180183694 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@I@DataModel@SystemSettings@@QEAA-A.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::Unregister(
        RTL_SRWLOCK *a1,
        __int64 *a2)
{
  char v3; // di
  __int64 *i; // rbx
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rbx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  SRWLock = a1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::GetInitResultWait((__int64)a1);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1450, (__int64)&v9);
  for ( i = (__int64 *)qword_1803A1408; i != &qword_1803A1408; i = (__int64 *)*i )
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1420, (__int64)&SRWLock);
  if ( !dword_1803A1448 && (__int64 *)qword_1803A1408 == &qword_1803A1408 && !byte_1803A1480 && dword_1803A1490 >= 0 )
  {
    v3 = 1;
    byte_1803A1480 = 1;
    EventW = qword_1803A1478;
    if ( qword_1803A1478
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803A1478),
          (qword_1803A1478 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_InternetSharingSingleton + 16LL))(&SystemSettings::DataModel::g_InternetSharingSingleton);
    byte_1803A141A = 0;
    dword_1803A1490 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803A1488);
    byte_1803A1480 = 0;
    if ( qword_1803A1478 )
      SetEvent(qword_1803A1478);
  }
  a2[2] = (__int64)(a2 + 1);
  a2[1] = (__int64)(a2 + 1);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
