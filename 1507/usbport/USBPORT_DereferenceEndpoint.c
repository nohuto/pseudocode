/*
 * XREFs of USBPORT_DereferenceEndpoint @ 0x1C0014D38
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000422C (USBPORT_ClosePipe.c)
 *     USBPORT_CloseEndpointRefList @ 0x1C000455C (USBPORT_CloseEndpointRefList.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C00045F0 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000AB30 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C3F8 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C8D0 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0015570 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_RundownHostController @ 0x1C001561C (USBPORT_RundownHostController.c)
 *     USBPORT_ProcessURB @ 0x1C0020160 (USBPORT_ProcessURB.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0038500 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AbortPipe @ 0x1C00393C0 (USBPORT_AbortPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A720 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_iDereferenceEndpoint @ 0x1C0014DD0 (USBPORT_iDereferenceEndpoint.c)
 */

void __fastcall USBPORT_DereferenceEndpoint(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // al
  KIRQL v6; // si
  ULONG_PTR v7; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  v6 = v5;
  USBPORT_iDereferenceEndpoint(a1, a2);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v7 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4608), v6);
}
