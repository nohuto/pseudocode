/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801E5634
 * Callers:
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E15C0 (--1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E1694 (--1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E1704 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E17D8 (--1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E1848 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E18B8 (--1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E1928 (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005C44C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18006A49C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006FE28 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  __int64 *i; // rbx
  HANDLE v5; // rbx
  HANDLE EventW; // rax
  char *v7; // rcx
  __int64 v8; // rcx
  __int64 **v9; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = a1;
  if ( !byte_1804099EA && qword_1804099D0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1804099D0, (LPDWORD)&v10);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180409A20, (__int64)&v11);
  for ( i = (__int64 *)qword_1804099D8; i != &qword_1804099D8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      wil::srwlock::lock_exclusive(a2 + 3, (RTL_SRWLOCK **)&v10);
      v8 = *i;
      v9 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v9 != i )
        __fastfail(3u);
      *v9 = (__int64 *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v10);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1804099F0, (__int64)&v10);
  if ( !dword_180409A18 && (__int64 *)qword_1804099D8 == &qword_1804099D8 && !byte_180409A50 && dword_180409A60 >= 0 )
  {
    v5 = qword_180409A48;
    v3 = 1;
    byte_180409A50 = 1;
    if ( qword_180409A48 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v7 = (char *)qword_180409A48;
    v5 = EventW;
    qword_180409A48 = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
    qword_180409A48 = v5;
    if ( v5 )
LABEL_16:
      ResetEvent(v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 16))(&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
    byte_1804099EA = 0;
    dword_180409A60 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180409A58);
    byte_180409A50 = 0;
    if ( qword_180409A48 )
      SetEvent(qword_180409A48);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
