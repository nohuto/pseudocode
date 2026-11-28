/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801E44D8
 * Callers:
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E10B8 (--0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DisableTextWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E11D0 (--0DisableTextWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E1258 (--0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E1370 (--0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E13F8 (--0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0UndeterminedWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E1488 (--0UndeterminedWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0WDIWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E1510 (--0WDIWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A4540 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE v4; // rbx
  HANDLE EventW; // rax
  char *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 dwindex; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1804099F0, (__int64)&v11);
  _InterlockedIncrement(&dword_180409A18);
  if ( byte_180409A50 && qword_180409A48 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180409A48, (LPDWORD)&dwindex);
  if ( !byte_1804099EA && !(_BYTE)word_1804099E8 )
  {
    LOBYTE(word_1804099E8) = 1;
    if ( !dword_1804099C8 )
      goto LABEL_12;
    v4 = qword_1804099D0;
    if ( !qword_1804099D0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v6 = (char *)qword_1804099D0;
      v4 = EventW;
      qword_1804099D0 = 0LL;
      if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v6);
      qword_1804099D0 = v4;
      if ( !v4 )
        goto LABEL_12;
    }
    dword_180409A60 = -2147483638;
    ResetEvent(v4);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::s_InitializationThread,
            &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180409A20, (__int64)&v10);
  v7 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v7 == v7 )
  {
    v8 = qword_1804099D8;
    if ( *(__int64 **)(qword_1804099D8 + 8) != &qword_1804099D8 )
      __fastfail(3u);
    *v7 = qword_1804099D8;
    *(_QWORD *)(a2 + 16) = &qword_1804099D8;
    *(_QWORD *)(v8 + 8) = v7;
    qword_1804099D8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180409A18);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<int>::_Initialization((__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
