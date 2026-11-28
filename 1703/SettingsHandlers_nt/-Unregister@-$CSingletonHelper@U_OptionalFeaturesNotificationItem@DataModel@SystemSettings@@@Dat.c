/*
 * XREFs of ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CBEA0
 * Callers:
 *     ??1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C6354 (--1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C63F4 (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C64A4 (--1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C64E4 (--1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800CA184 (--1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800CA2A8 (--1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CE6C4 (--1COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesCancel@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CE74C (--1COptionalFeaturesCancel@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CE7F8 (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CE880 (--1COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CE914 (--1COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CE9A0 (--1COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesInstall@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CEA94 (--1COptionalFeaturesInstall@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CEB40 (--1COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CEBC8 (--1COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CEC54 (--1COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CECE0 (--1COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CED88 (--1COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005C44C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18006A49C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006FE28 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  char v4; // r14
  _QWORD *v5; // rsi
  _QWORD *i; // rdi
  bool v7; // zf
  HANDLE EventW; // rax
  char *v9; // rcx
  HANDLE v10; // rdi
  void *v11; // rcx
  void *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  _RTL_CRITICAL_SECTION *v15; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+18h] BYREF

  if ( !*(_BYTE *)(a1 + 42) && *(_QWORD *)(a1 + 16) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), (LPDWORD)&v15);
  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 96, (__int64)&v16);
  v5 = (_QWORD *)(a1 + 24);
  for ( i = *(_QWORD **)(a1 + 24); i != v5; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)a2 )
    {
      wil::srwlock::lock_exclusive(a2 + 3, (RTL_SRWLOCK **)&v15);
      v13 = (_QWORD *)*i;
      v14 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v14 != i )
        __fastfail(3u);
      *v14 = v13;
      v13[1] = v14;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v15);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 48, (__int64)&v15);
  if ( !*(_DWORD *)(a1 + 88) && (_QWORD *)*v5 == v5 && !*(_BYTE *)(a1 + 144) && *(int *)(a1 + 160) >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 136) == 0LL;
    v4 = 1;
    *(_BYTE *)(a1 + 144) = 1;
    if ( v7 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v9 = *(char **)(a1 + 136);
      v10 = EventW;
      *(_QWORD *)(a1 + 136) = 0LL;
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v9);
      *(_QWORD *)(a1 + 136) = v10;
    }
    v11 = *(void **)(a1 + 136);
    if ( v11 )
      ResetEvent(v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    *(_BYTE *)(a1 + 42) = 0;
    *(_DWORD *)(a1 + 160) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
    v12 = *(void **)(a1 + 136);
    *(_BYTE *)(a1 + 144) = 0;
    if ( v12 )
      SetEvent(v12);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
}
