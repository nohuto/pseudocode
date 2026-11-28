/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C0016120
 * Callers:
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0013CF4 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C004D480 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004D570 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C0012A7C (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001593C (ExpressCheckForPendingTransactions.c)
 */

__int64 __fastcall ExpressWaitForPendingTransactions(__int64 a1)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 1; ; ++i )
  {
    result = ExpressCheckForPendingTransactions(a1);
    if ( !(_BYTE)result || i >= 0xA )
      break;
    PciDevice_Delay(*(_QWORD *)(a1 + 8), 5u);
  }
  return result;
}
