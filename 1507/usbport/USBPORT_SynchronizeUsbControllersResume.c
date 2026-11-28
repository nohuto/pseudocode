/*
 * XREFs of USBPORT_SynchronizeUsbControllersResume @ 0x1C0002704
 * Callers:
 *     USBPORT_PowerUpPhase2 @ 0x1C0002F78 (USBPORT_PowerUpPhase2.c)
 * Callees:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00027C4 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C000326C (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_FindUSB2Controller @ 0x1C003C7E8 (USBPORT_FindUSB2Controller.c)
 */

void __fastcall USBPORT_SynchronizeUsbControllersResume(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  unsigned int v4; // r12d
  KIRQL v5; // r15
  __int64 v6; // r9
  __int64 USB2Controller; // rax
  void *v8; // r14
  ULONG_PTR v9; // rbx
  KIRQL v10; // bl

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  v4 = *(_DWORD *)(v1 + 1680);
  v5 = v3;
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) == 0 && (*(_DWORD *)(v1 + 1328) & 0x100) == 0 )
  {
    v6 = 21LL;
LABEL_7:
    USBPORT_SetHcFdoPowerState(a1, 0LL, v4, v6);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v5);
    return;
  }
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    USBPORT_SetHcFdoPowerState(a1, 0LL, v4, 23LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v5);
    USBPORT_SyncPowerAndChirpUsb2Ports(a1);
    KeSetEvent((PRKEVENT)(v1 + 5456), 0, 0);
    return;
  }
  USB2Controller = USBPORT_FindUSB2Controller(a1);
  v8 = (void *)USB2Controller;
  if ( !USB2Controller )
  {
    v6 = 22LL;
    goto LABEL_7;
  }
  v9 = *(_QWORD *)(USB2Controller + 64);
  USBPORT_AssertSig(v9);
  USBPORT_SetHcFdoPowerState(a1, v8, v4, 24LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v5);
  if ( KeWaitForSingleObject((PVOID)(v9 + 5456), Executive, 0, 0, 0LL) == 258 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
    USBPORT_SetHcFdoPowerState(a1, v8, *(unsigned int *)(v1 + 1680), 26LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v10);
  }
  ObfDereferenceObject(v8);
}
