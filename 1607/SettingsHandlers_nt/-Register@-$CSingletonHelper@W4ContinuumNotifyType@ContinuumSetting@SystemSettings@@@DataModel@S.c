/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18022D7DC
 * Callers:
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180229A7C (--0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DisableTextWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180229BA0 (--0DisableTextWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180229C30 (--0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180229D58 (--0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180229DE4 (--0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0UndeterminedWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180229E7C (--0UndeterminedWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0WDIWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180229F0C (--0WDIWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18004D7A8 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451A90, (__int64)&v9);
  _InterlockedIncrement(&dword_180451AB8);
  if ( byte_180451AF0 && qword_180451AE8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180451AE8, (LPDWORD)&dwindex);
  if ( !byte_180451A8A && !(_BYTE)word_180451A88 )
  {
    if ( (LOBYTE(word_180451A88) = 1, !dword_180451A68)
      || (EventW = qword_180451A70) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180451A70),
          (qword_180451A70 = EventW) == 0LL)
      || (dword_180451B00 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451AC0, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180451A78;
    if ( *(__int64 **)(qword_180451A78 + 8) != &qword_180451A78 )
      __fastfail(3u);
    *v5 = qword_180451A78;
    *(_QWORD *)(a2 + 16) = &qword_180451A78;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180451A78 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180451AB8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
