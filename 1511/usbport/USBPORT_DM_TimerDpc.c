/*
 * XREFs of USBPORT_DM_TimerDpc @ 0x1C0001000
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_TimeoutAllTransfers @ 0x1C0001140 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001360 (USBPORT_ProcessNeoStateChangeList.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0031C7C (USBPORT_Xdpc_Signal.c)
 */

void __fastcall USBPORT_DM_TimerDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v4; // rbx
  KIRQL v6; // al
  KSPIN_LOCK *v7; // rcx
  int v8; // eax
  KIRQL v9; // di

  v4 = DeferredContext[8];
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  USBPORT_ProcessNeoStateChangeList(DeferredContext);
  if ( (*(_DWORD *)(v4 + 1332) & 1) == 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 1096) + 224LL) && (*(_DWORD *)(v4 + 1676) & 0x40) == 0 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 2336));
      v7 = (KSPIN_LOCK *)(v4 + 2336);
      if ( (*(_DWORD *)(v4 + 1332) & 2) != 0 )
      {
        KeReleaseSpinLock(v7, v6);
      }
      else
      {
        KeReleaseSpinLock(v7, v6);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v4 + 1096) + 224LL))(*(_QWORD *)(v4 + 1088));
      }
    }
    v8 = *(_DWORD *)(v4 + 1328);
    if ( (v8 & 2) != 0
      && (v8 & 0x10) == 0
      && *(_QWORD *)(*(_QWORD *)(v4 + 1096) + 264LL)
      && (*(_DWORD *)(v4 + 1676) & 0x40) == 0 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v4 + 1096) + 264LL))(*(_QWORD *)(v4 + 1088));
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v9);
    }
    if ( (*(_DWORD *)(v4 + 1320) & 0x40000) != 0 )
      USBPORT_Xdpc_Signal(DeferredContext, v4 + 3456);
    USBPORT_Core_TimeoutAllTransfers(DeferredContext);
  }
}
