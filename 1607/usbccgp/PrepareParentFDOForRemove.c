/*
 * XREFs of PrepareParentFDOForRemove @ 0x1C000F9B4
 * Callers:
 *     FdoRemoveDevice @ 0x1C002980C (FdoRemoveDevice.c)
 * Callees:
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 *     CancelParentWaitWakeArg @ 0x1C00124D8 (CancelParentWaitWakeArg.c)
 *     UnregisterCompositeDevice @ 0x1C00288A4 (UnregisterCompositeDevice.c)
 *     FreeFunctionPDOResources @ 0x1C0028DD4 (FreeFunctionPDOResources.c)
 *     TerminateIdleTimer @ 0x1C0029D6C (TerminateIdleTimer.c)
 *     USBC_UnregisterWmi @ 0x1C0029F9C (USBC_UnregisterWmi.c)
 */

void __fastcall PrepareParentFDOForRemove(__int64 a1, void *a2)
{
  int v2; // ebx
  int v5; // edx
  int v6; // eax
  __int64 v7; // rcx
  KIRQL v8; // al
  int v9; // edx
  int *v10; // rcx
  KIRQL v11; // bp
  unsigned int *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  void (__fastcall *v17)(_QWORD); // rax
  int v18; // [rsp+28h] [rbp-10h]

  v2 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = 7;
  KeCancelTimer((PKTIMER)(a1 + 992));
  TerminateIdleTimer(a1);
  CancelFdoIdleIrp(a1, 1);
  CancelParentWaitWakeArg(a1, (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 392), 1));
  USBC_UnregisterWmi(a1);
  if ( *(_BYTE *)(a1 + 1369) )
    UnregisterCompositeDevice(a1);
  v6 = *(_DWORD *)(a1 + 1236);
  if ( (v6 & 2) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 1256);
    *(_DWORD *)(a1 + 1236) = v6 & 0xFFFFFFFD;
    (*(void (__fastcall **)(__int64))(a1 + 1272))(v7);
  }
  if ( (unsigned int)(v2 - 7) > 1 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v5, 2, 35, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    UsbcReleaseRemoveLock(a1, (__int64)a2);
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
  v10 = *(int **)(a1 + 128);
  v11 = v8;
  if ( v10 )
  {
    v18 = *v10;
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1376), v9, 2, 36, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids, v18);
    while ( **(_DWORD **)(a1 + 128) )
    {
      --**(_DWORD **)(a1 + 128);
      v12 = *(unsigned int **)(a1 + 128);
      v13 = *v12;
      v14 = *(_QWORD *)&v12[2 * v13 + 2];
      *(_QWORD *)&v12[2 * v13 + 2] = 0LL;
      v15 = *(_QWORD *)(v14 + 64);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
      FreeFunctionPDOResources(v15 + 8);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
  v16 = *(_QWORD *)(a1 + 1352);
  if ( v16 )
  {
    *(_BYTE *)(v16 + 177) = 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 172), 0xFFFFFFFF) <= 1 )
    {
      if ( *(_BYTE *)(v16 + 177) )
      {
        v17 = *(void (__fastcall **)(_QWORD))(v16 + 112);
        if ( v17 )
          v17(*(_QWORD *)(v16 + 48));
        ExFreePoolWithTag((PVOID)v16, *(_DWORD *)(v16 + 64));
      }
      else if ( BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) )
      {
        DbgPrintEx(
          0x4Du,
          0,
          "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
          (const void *)v16);
      }
    }
    *(_QWORD *)(a1 + 1352) = 0LL;
  }
}
