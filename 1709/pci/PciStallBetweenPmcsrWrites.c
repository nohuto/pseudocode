/*
 * XREFs of PciStallBetweenPmcsrWrites @ 0x1C000AB00
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x1C0014B40 (PciDeviceWaitWakeCancel.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C0015800 (PciPowerUpDeviceTimerDpc.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C0014168 (PciDevice_Delay.c)
 */

__int64 __fastcall PciStallBetweenPmcsrWrites(__int64 a1)
{
  if ( KeGetCurrentIrql() >= 2u )
    return 3221225688LL;
  PciDevice_Delay(a1, 7LL);
  return 0LL;
}
