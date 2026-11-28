/*
 * XREFs of ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4FFC
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z @ 0x1800BBB18 (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z.c)
 *     ?HandleNotification@CDisplayDataSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1800BEBE0 (-HandleNotification@CDisplayDataSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z.c)
 *     ?Invoke@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BF900 (-Invoke@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFAC0 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C1C10 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 *     ?RevertSettings@CDisplayDataSingleton@@QEAAXXZ @ 0x1800C2398 (-RevertSettings@CDisplayDataSingleton@@QEAAXXZ.c)
 *     ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C2AA0 (-SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z.c)
 *     ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C31B0 (-SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D42C0 (-SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayDataSingleton::_AsyncLoadData(CDisplayDataSingleton *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  _RTL_CRITICAL_SECTION *v5; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  DisplayDataSingletonBase::Lock((__int64)this, (__int64)&v5);
  if ( ++*((_DWORD *)this + 67) == 1
    && !(unsigned int)SHQueueUserWorkItem(CDisplayDataSingleton::s_AsyncLoadDataThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    if ( v2 < 0 )
      *((_DWORD *)this + 67) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return (unsigned int)v2;
}
