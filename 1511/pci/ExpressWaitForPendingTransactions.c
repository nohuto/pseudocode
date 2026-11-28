/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C00145A8
 * Callers:
 *     PciDevice_Remove @ 0x1C0011470 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C00121F0 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C00499D0 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0049AC0 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C0049E18 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C0010F4C (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0013E50 (ExpressCheckForPendingTransactions.c)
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
