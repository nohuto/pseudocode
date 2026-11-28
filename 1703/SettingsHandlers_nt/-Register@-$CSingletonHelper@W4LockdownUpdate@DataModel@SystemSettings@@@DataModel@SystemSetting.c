/*
 * XREFs of ?Register@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801CC060
 * Callers:
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CB254 (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CC568 (--0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CC9B4 (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A4540 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1804092B0, (__int64)&v11);
  _InterlockedIncrement(&dword_1804092D8);
  if ( byte_180409310 && qword_180409308 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180409308, (LPDWORD)&dwindex);
  if ( !byte_1804092AA && !(_BYTE)word_1804092A8 )
  {
    LOBYTE(word_1804092A8) = 1;
    if ( !dword_180409288 )
      goto LABEL_12;
    v4 = qword_180409290;
    if ( !qword_180409290 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v6 = (char *)qword_180409290;
      v4 = EventW;
      qword_180409290 = 0LL;
      if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v6);
      qword_180409290 = v4;
      if ( !v4 )
        goto LABEL_12;
    }
    dword_180409320 = -2147483638;
    ResetEvent(v4);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::s_InitializationThread,
            &SystemSettings::DataModel::g_LockdownSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1804092E0, (__int64)&v10);
  v7 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v7 == v7 )
  {
    v8 = qword_180409298;
    if ( *(__int64 **)(qword_180409298 + 8) != &qword_180409298 )
      __fastfail(3u);
    *v7 = qword_180409298;
    *(_QWORD *)(a2 + 16) = &qword_180409298;
    *(_QWORD *)(v8 + 8) = v7;
    qword_180409298 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1804092D8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<int>::_Initialization((__int64)&SystemSettings::DataModel::g_LockdownSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
