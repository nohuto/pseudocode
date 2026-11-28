/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800BBB44
 * Callers:
 *     ??1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800207E0 (--1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B9EF4 (--1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800B9F7C (--1CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA050 (--1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180063518 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Unregister(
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
  if ( !byte_1803B8ECA && qword_1803B8EB0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803B8EB0, (LPDWORD)&v11);
  v3 = 0;
  EnterCriticalSection(&stru_1803B8F00);
  v13 = &stru_1803B8F00;
  for ( i = (__int64 *)qword_1803B8EB8; i != &qword_1803B8EB8; i = (__int64 *)*i )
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
  EnterCriticalSection(&stru_1803B8ED0);
  v11 = &stru_1803B8ED0;
  if ( !dword_1803B8EF8 && (__int64 *)qword_1803B8EB8 == &qword_1803B8EB8 && !byte_1803B8F30 && dword_1803B8F40 >= 0 )
  {
    v3 = 1;
    byte_1803B8F30 = 1;
    EventW = qword_1803B8F28;
    if ( qword_1803B8F28 )
      goto LABEL_22;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (char *)qword_1803B8F28;
    qword_1803B8F28 = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    qword_1803B8F28 = EventW;
    if ( EventW )
LABEL_22:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( v3 )
  {
    try
    {
      (*(void (__fastcall **)(void *))(g_KeyboardLogicSingleton + 16LL))(&g_KeyboardLogicSingleton);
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
    byte_1803B8ECA = 0;
    dword_1803B8F40 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803B8F38);
    byte_1803B8F30 = 0;
    if ( qword_1803B8F28 )
      SetEvent(qword_1803B8F28);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
