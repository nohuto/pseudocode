/*
 * XREFs of ?Register@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801A3904
 * Callers:
 *     ??0CPowerDuration@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A2C78 (--0CPowerDuration@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A4540 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180407870, (__int64)&v11);
  _InterlockedIncrement(&dword_180407898);
  if ( byte_1804078D0 && qword_1804078C8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1804078C8, (LPDWORD)&dwindex);
  if ( !byte_18040786A && !(_BYTE)word_180407868 )
  {
    LOBYTE(word_180407868) = 1;
    if ( !dword_180407848 )
      goto LABEL_12;
    v4 = qword_180407850;
    if ( !qword_180407850 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v6 = (char *)qword_180407850;
      v4 = EventW;
      qword_180407850 = 0LL;
      if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v6);
      qword_180407850 = v4;
      if ( !v4 )
        goto LABEL_12;
    }
    dword_1804078E0 = -2147483638;
    ResetEvent(v4);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::s_InitializationThread,
            &SystemSettings::DataModel::g_PowerSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1804078A0, (__int64)&v10);
  v7 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v7 == v7 )
  {
    v8 = qword_180407858;
    if ( *(__int64 **)(qword_180407858 + 8) != &qword_180407858 )
      __fastfail(3u);
    *v7 = qword_180407858;
    *(_QWORD *)(a2 + 16) = &qword_180407858;
    *(_QWORD *)(v8 + 8) = v7;
    qword_180407858 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180407898);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<int>::_Initialization(&SystemSettings::DataModel::g_PowerSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
