/*
 * XREFs of ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800753B0
 * Callers:
 *     ?OnSingletonDeinit@CHighContrastHelper@DataModel@SystemSettings@@MEAAXXZ @ 0x180074C60 (-OnSingletonDeinit@CHighContrastHelper@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800AFD50 (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C9CC4 (--1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x1800CBEA0 (-OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ.c)
 *     ?OnSingletonDeinit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18019D280 (-OnSingletonDeinit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A6870 (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CExtendedChangeNotificationSingleton@@MEAAXXZ @ 0x1801AD300 (-OnSingletonDeinit@CExtendedChangeNotificationSingleton@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180063518 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800740E4 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // r15
  __int64 v3; // rdi
  char v4; // r12
  _QWORD *v5; // r14
  _QWORD *i; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  HANDLE EventW; // rbx
  char *v10; // rcx
  void *v11; // rcx
  const char *v12; // r9
  void *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(a1);
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
  v20 = (_RTL_CRITICAL_SECTION *)(v3 + 96);
  v5 = (_QWORD *)(v3 + 24);
  for ( i = *(_QWORD **)(v3 + 24); i != v5; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)v2 )
    {
      AcquireSRWLockExclusive(v2 + 3);
      v7 = (_QWORD *)*i;
      v8 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v8 != i )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = v8;
      if ( v2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(v2 + 3);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 48));
  v19 = (_RTL_CRITICAL_SECTION *)(v3 + 48);
  if ( !*(_DWORD *)(v3 + 88) && (_QWORD *)*v5 == v5 && !*(_BYTE *)(v3 + 144) && *(int *)(v3 + 160) >= 0 )
  {
    v4 = 1;
    *(_BYTE *)(v3 + 144) = 1;
    if ( !*(_QWORD *)(v3 + 136) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v10 = *(char **)(v3 + 136);
      *(_QWORD *)(v3 + 136) = 0LL;
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
      *(_QWORD *)(v3 + 136) = EventW;
    }
    v11 = *(void **)(v3 + 136);
    if ( v11 )
      ResetEvent(v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  if ( v4 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4A2,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v12);
      v3 = a1;
      v2 = a2;
    }
    *(_BYTE *)(v3 + 42) = 0;
    *(_DWORD *)(v3 + 160) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(v3 + 152));
    *(_BYTE *)(v3 + 144) = 0;
    v13 = *(void **)(v3 + 136);
    if ( v13 )
      SetEvent(v13);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
}
