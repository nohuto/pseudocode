/*
 * XREFs of PmPowerCompletion @ 0x1C0004050
 * Callers:
 *     <none>
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00012C4 (PmWakeupNotificationWorkItem.c)
 */

__int64 __fastcall PmPowerCompletion(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  KIRQL v6; // al
  KIRQL v7; // r15

  v3 = *((_QWORD *)DeviceObject + 8);
  v5 = Irp[23];
  if ( *((_BYTE *)Irp + 65) )
    *(_BYTE *)(v5 + 3) |= 1u;
  if ( *((int *)Irp + 12) >= 0 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 104));
    *(_DWORD *)(v3 + 584) = *(_DWORD *)(v5 + 24);
    v7 = v6;
    if ( PoSetPowerState(DeviceObject, DevicePowerState, *(POWER_STATE *)(v5 + 24)).SystemState != *(_DWORD *)(v3 + 584) )
    {
      *(_DWORD *)(v3 + 480) |= 0x80u;
      PmWakeupNotificationWorkItem(v3);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 104), v7);
  }
  PoStartNextPowerIrp((PIRP)Irp);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 112), 0LL, 0x20u);
  return 0LL;
}
