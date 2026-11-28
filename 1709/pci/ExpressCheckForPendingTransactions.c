/*
 * XREFs of ExpressCheckForPendingTransactions @ 0x1C00174A4
 * Callers:
 *     PciPowerDownDevice @ 0x1C0015480 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C0015650 (PciPowerDownDeviceTimerDpc.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0017C90 (ExpressWaitForPendingTransactions.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 */

bool __fastcall ExpressCheckForPendingTransactions(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 10, 2u);
  return (v2 & 0x20) != 0;
}
