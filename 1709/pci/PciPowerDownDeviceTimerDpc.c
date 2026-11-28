/*
 * XREFs of PciPowerDownDeviceTimerDpc @ 0x1C0015650
 * Callers:
 *     <none>
 * Callees:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0015A2C (PciSetHardwarePowerStateDispatch.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00174A4 (ExpressCheckForPendingTransactions.c)
 */

void __fastcall PciPowerDownDeviceTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v5; // rcx

  if ( (unsigned __int8)DeferredContext[1339] < 0xAu
    && (unsigned __int8)ExpressCheckForPendingTransactions(*((_QWORD *)DeferredContext + 17)) )
  {
    ++DeferredContext[1339];
    KeSetTimer((PKTIMER)(DeferredContext + 1208), (LARGE_INTEGER)-500000LL, (PKDPC)(DeferredContext + 1272));
  }
  else
  {
    if ( (*((_DWORD *)DeferredContext + 360) & 0x40000000) != 0 )
    {
      *((_DWORD *)DeferredContext + 261) = 0;
      PciSetHardwarePowerStateDispatch(DeferredContext, *((unsigned int *)DeferredContext + 258));
      _InterlockedAnd64((volatile signed __int64 *)DeferredContext + 180, 0xFFFFFFFFBFFFFFFFuLL);
    }
    v5 = (_IRP *)*((_QWORD *)DeferredContext + 148);
    *((_QWORD *)DeferredContext + 148) = 0LL;
    v5->IoStatus.Status = 0;
    IofCompleteRequest(v5, 0);
  }
}
