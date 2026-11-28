/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C0017C90
 * Callers:
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0015480 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C004F530 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004F620 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C004FA20 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C0014168 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00174A4 (ExpressCheckForPendingTransactions.c)
 */

bool __fastcall ExpressWaitForPendingTransactions(__int64 a1)
{
  unsigned int i; // ebx
  bool result; // al

  for ( i = 1; ; ++i )
  {
    result = ExpressCheckForPendingTransactions(a1);
    if ( !result || i >= 0xA )
      break;
    PciDevice_Delay(*(_QWORD *)(a1 + 8), 5u);
  }
  return result;
}
