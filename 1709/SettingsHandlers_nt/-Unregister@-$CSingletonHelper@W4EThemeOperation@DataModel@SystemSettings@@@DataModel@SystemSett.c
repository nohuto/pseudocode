/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800755D0
 * Callers:
 *     ??1CHighContrast@DataModel@SystemSettings@@UEAA@XZ @ 0x180072FF8 (--1CHighContrast@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180063518 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Unregister(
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
  if ( !byte_1803B6D8A && qword_1803B6D70 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803B6D70, (LPDWORD)&v11);
  v3 = 0;
  EnterCriticalSection(&stru_1803B6DC0);
  v13 = &stru_1803B6DC0;
  for ( i = (__int64 *)qword_1803B6D78; i != &qword_1803B6D78; i = (__int64 *)*i )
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
  EnterCriticalSection(&stru_1803B6D90);
  v11 = &stru_1803B6D90;
  if ( !dword_1803B6DB8 && (__int64 *)qword_1803B6D78 == &qword_1803B6D78 && !byte_1803B6DF0 && dword_1803B6E00 >= 0 )
  {
    v3 = 1;
    byte_1803B6DF0 = 1;
    EventW = pHandles;
    if ( pHandles )
      goto LABEL_22;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (char *)pHandles;
    pHandles = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    pHandles = EventW;
    if ( EventW )
LABEL_22:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( v3 )
  {
    try
    {
      (*(void (__fastcall **)(void *))(qword_1803B6D60 + 16LL))(&qword_1803B6D60);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4A2,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v9);
      v2 = v12;
    }
    byte_1803B6D8A = 0;
    dword_1803B6E00 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803B6DF8);
    byte_1803B6DF0 = 0;
    if ( pHandles )
      SetEvent(pHandles);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
