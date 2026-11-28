/*
 * XREFs of USBPORT_GetRootHubPortStatus @ 0x1C000FA64
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00028C4 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002D28 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000F800 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_HardResetRootPdo @ 0x1C0038BD0 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C00391C0 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C0039670 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003CA0C (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x1C003E2FC (USBPORT_UserRawResetPort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_GetRootHubPortStatus(__int64 a1, unsigned __int16 a2, _DWORD *a3)
{
  KSPIN_LOCK *v3; // r14
  unsigned int v7; // ebp
  KIRQL v8; // r15

  v3 = (KSPIN_LOCK *)(a1 + 4704);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4704));
  if ( *(_BYTE *)(a1 + 6004) )
  {
    if ( (unsigned __int16)(a2 - 1) > 0xFu )
      *a3 = 256;
    else
      *a3 = *(_DWORD *)(a1 + 4LL * (a2 - 1) + 6008);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(*(_QWORD *)(a1 + 1096) + 320LL))(
           *(_QWORD *)(a1 + 1088),
           a2,
           a3);
    if ( (unsigned __int16)(a2 - 1) <= 0xFu )
      *a3 |= *(_DWORD *)(a1 + 4LL * (a2 - 1) + 6008);
  }
  KeReleaseSpinLock(v3, v8);
  return v7;
}
