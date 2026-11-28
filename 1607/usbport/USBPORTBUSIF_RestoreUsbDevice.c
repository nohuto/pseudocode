/*
 * XREFs of USBPORTBUSIF_RestoreUsbDevice @ 0x1C0003B60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_CloneDevice @ 0x1C0003C48 (USBPORT_CloneDevice.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000D4C0 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000D534 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000EDAC (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0019140 (USBPORT_DereferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_RestoreUsbDevice(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rdi
  int v8; // r15d
  KIRQL v9; // al
  KIRQL v11; // bl

  USBPORT_AssertSig(a1);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  USBPORT_AssertSig(v7);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v6 + 16));
  v8 = USBPORT_CloneDevice(*(_QWORD *)(v6 + 16), a2, a3);
  if ( v8 < 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
    USBPORT_SetDeviceHandleState(*(_QWORD *)(v6 + 16), a3, *(unsigned int *)(a3 + 20), 5LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v11);
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
    if ( *(_QWORD *)(a1 + 64) == a2 )
      *(_QWORD *)(a1 + 64) = a3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1312), v9);
    USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v6 + 16), a2, a1, 1147499107LL, 0);
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v6 + 16));
  return (unsigned int)v8;
}
