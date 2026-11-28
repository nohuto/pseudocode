/*
 * XREFs of USBPORT_Core_DecIoRequestCount @ 0x1C000CA20
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x1C0001D20 (USBPORT_UsbPowerWorker.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x1C00038E0 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 *     USBPORT_StartDevice @ 0x1C0008174 (USBPORT_StartDevice.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C000A370 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_PdoPnP @ 0x1C000BC20 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000C9FC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000E70C (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0014EB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_IsrDpc @ 0x1C001C850 (USBPORT_IsrDpc.c)
 *     USBPORT_HcReset @ 0x1C00328F0 (USBPORT_HcReset.c)
 *     USBPORT_StopDevice @ 0x1C0032CB0 (USBPORT_StopDevice.c)
 *     USBPORT_StopDM_Timer @ 0x1C0036364 (USBPORT_StopDM_Timer.c)
 *     USBPORT_ArmHcForWake @ 0x1C0037FC8 (USBPORT_ArmHcForWake.c)
 *     USBPORT_HcWakeIrp_Po_Completion @ 0x1C0038600 (USBPORT_HcWakeIrp_Po_Completion.c)
 *     USBPORTSVC_CancelAsyncCallback @ 0x1C003BC60 (USBPORTSVC_CancelAsyncCallback.c)
 * Callees:
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_Core_DecIoRequestCount(__int64 a1, _BYTE *a2, char a3)
{
  __int64 v3; // rdi
  struct _KEVENT *v6; // rsi
  KIRQL v7; // r15
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  unsigned int v10; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  if ( a2 == (_BYTE *)(v3 + 552) )
  {
    --*(_DWORD *)(v3 + 544);
  }
  else
  {
    v8 = *(_QWORD *)a2;
    v9 = (_QWORD *)*((_QWORD *)a2 + 1);
    if ( *(_BYTE **)(*(_QWORD *)a2 + 8LL) != a2 || (_BYTE *)*v9 != a2 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    if ( a3 )
    {
      *((_QWORD *)a2 + 4) = 0LL;
      a2[49] = 1;
    }
  }
  --*(_DWORD *)(v3 + 520);
  if ( *((_DWORD *)a2 + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
  if ( !*(_DWORD *)(v3 + 520) )
    KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
  if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
    v6 = (struct _KEVENT *)(v3 + 744);
  if ( a2[48] )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else if ( a2 != (_BYTE *)(v3 + 552) )
  {
    memset(a2, 0, 0x38uLL);
  }
  v10 = *(_DWORD *)(v3 + 520);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
  if ( v6 )
    KeSetEvent(v6, 1, 0);
  return v10;
}
