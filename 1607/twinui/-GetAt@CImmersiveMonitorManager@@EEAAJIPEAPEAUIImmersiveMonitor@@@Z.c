/*
 * XREFs of ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x180074DF0
 * Callers:
 *     ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000DE74 (-_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTO.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E6C8 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetAt(
        CImmersiveMonitorManager *this,
        int a2,
        struct IImmersiveMonitor **a3)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx
  unsigned int v9; // ebx

  v4 = a2;
  v5 = 0;
  *a3 = 0LL;
  AcquireSRWLockShared(&SRWLock);
  if ( *((_BYTE *)this + 256) )
  {
    v7 = *((_QWORD *)this + 15);
    if ( v7 )
      v5 = *(_DWORD *)v7;
    if ( (unsigned int)v4 >= v5 )
    {
      v9 = -2147023483;
    }
    else
    {
      v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)(*(_QWORD *)(v7 + 8)
                                                                                               + 8 * v4)
                                                                                   + 16LL);
      v9 = (**v8)(v8, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, a3);
    }
  }
  else
  {
    v9 = -2147019873;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v9;
}
