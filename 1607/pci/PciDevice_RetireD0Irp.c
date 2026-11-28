/*
 * XREFs of PciDevice_RetireD0Irp @ 0x1C0011C38
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x1C000FAEC (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_SetPower @ 0x1C0011CC0 (PciDevice_SetPower.c)
 * Callees:
 *     PciBus_WaitTimeForBusSettle @ 0x1C0006BC4 (PciBus_WaitTimeForBusSettle.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0012B44 (WPP_RECORDER_SF_Dq.c)
 */

void __fastcall PciDevice_RetireD0Irp(unsigned __int16 *DeferredContext, __int64 a2, int a3)
{
  unsigned __int64 v4; // rax

  WPP_RECORDER_SF_Dq(*(_QWORD *)(*((_QWORD *)DeferredContext + 10) + 720LL), 4, a3, 14);
  v4 = PciBus_WaitTimeForBusSettle(*((_QWORD *)DeferredContext + 10), DeferredContext[668]);
  *((_DWORD *)DeferredContext + 261) = 0;
  if ( v4 )
    KeSetTimer((PKTIMER)(DeferredContext + 528), (LARGE_INTEGER)-(__int64)v4, (PKDPC)(DeferredContext + 560));
  else
    PciPowerUpDeviceTimerDpc((struct _KDPC *)(DeferredContext + 560), (unsigned int *)DeferredContext, 0LL, 0LL);
}
