/*
 * XREFs of ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AE188
 * Callers:
 *     ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801AE080 (-CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A4540 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180407A50, (__int64)&v11);
  _InterlockedIncrement(&dword_180407A78);
  if ( byte_180407AB0 && qword_180407AA8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180407AA8, (LPDWORD)&dwindex);
  if ( !byte_180407A4A && !(_BYTE)word_180407A48 )
  {
    LOBYTE(word_180407A48) = 1;
    if ( !dword_180407A28 )
      goto LABEL_12;
    v4 = qword_180407A30;
    if ( !qword_180407A30 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v6 = (char *)qword_180407A30;
      v4 = EventW;
      qword_180407A30 = 0LL;
      if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v6);
      qword_180407A30 = v4;
      if ( !v4 )
        goto LABEL_12;
    }
    dword_180407AC0 = -2147483638;
    ResetEvent(v4);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::s_InitializationThread,
            &SystemSettings::DataModel::g_CMeteredSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180407A80, (__int64)&v10);
  v7 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v7 == v7 )
  {
    v8 = qword_180407A38;
    if ( *(__int64 **)(qword_180407A38 + 8) != &qword_180407A38 )
      __fastfail(3u);
    *v7 = qword_180407A38;
    *(_QWORD *)(a2 + 16) = &qword_180407A38;
    *(_QWORD *)(v8 + 8) = v7;
    qword_180407A38 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180407A78);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<int>::_Initialization((__int64)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
