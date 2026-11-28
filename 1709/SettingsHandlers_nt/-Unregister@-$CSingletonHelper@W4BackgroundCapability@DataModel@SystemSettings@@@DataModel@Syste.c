/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180093344
 * Callers:
 *     ??1CBackgroundAppGlobalToggle@DataModel@SystemSettings@@UEAA@XZ @ 0x1800915F4 (--1CBackgroundAppGlobalToggle@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundAppListItem@DataModel@SystemSettings@@UEAA@XZ @ 0x180091688 (--1CBackgroundAppListItem@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundAppsAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x180091778 (--1CBackgroundAppsAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180063518 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  char v3; // r15
  __int64 *i; // rdi
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rdi
  char *v8; // rcx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  v11 = a1;
  v2 = a2;
  if ( !byte_1803B7BCA && qword_1803B7BB0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803B7BB0, (LPDWORD)&v11);
  v3 = 0;
  EnterCriticalSection(&stru_1803B7C00);
  v13 = &stru_1803B7C00;
  for ( i = (__int64 *)qword_1803B7BB8; i != &qword_1803B7BB8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)v2 )
    {
      AcquireSRWLockExclusive(v2 + 3);
      v5 = *i;
      v6 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v6 != i )
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      *(_QWORD *)(v5 + 8) = v6;
      if ( v2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(v2 + 3);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  EnterCriticalSection(&stru_1803B7BD0);
  v11 = &stru_1803B7BD0;
  if ( !dword_1803B7BF8 && (__int64 *)qword_1803B7BB8 == &qword_1803B7BB8 && !byte_1803B7C30 && dword_1803B7C40 >= 0 )
  {
    v3 = 1;
    byte_1803B7C30 = 1;
    EventW = qword_1803B7C28;
    if ( qword_1803B7C28 )
      goto LABEL_22;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (char *)qword_1803B7C28;
    qword_1803B7C28 = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    qword_1803B7C28 = EventW;
    if ( EventW )
LABEL_22:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( v3 )
  {
    try
    {
      (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton + 16LL))(&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4A2,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v9);
      v2 = v12;
    }
    byte_1803B7BCA = 0;
    dword_1803B7C40 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803B7C38);
    byte_1803B7C30 = 0;
    if ( qword_1803B7C28 )
      SetEvent(qword_1803B7C28);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
