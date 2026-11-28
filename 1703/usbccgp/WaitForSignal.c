/*
 * XREFs of WaitForSignal @ 0x1C0021040
 * Callers:
 *     ParentSetD0 @ 0x1C0002210 (ParentSetD0.c)
 *     CheckParentIdleWorker @ 0x1C0003570 (CheckParentIdleWorker.c)
 *     CancelFdoIdleIrp @ 0x1C0003810 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationCallback @ 0x1C0006350 (ParentIdleNotificationCallback.c)
 *     UsbcGetTopologyAddress @ 0x1C00076D0 (UsbcGetTopologyAddress.c)
 *     PdoIdleCancelCompleteWorker @ 0x1C0008920 (PdoIdleCancelCompleteWorker.c)
 *     HandleFdoStop @ 0x1C00101C8 (HandleFdoStop.c)
 *     ReportStartFailData @ 0x1C00112C4 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C00113DC (ResetDevice.c)
 *     CallDriverSync @ 0x1C0022800 (CallDriverSync.c)
 *     ParentQueryForInterface @ 0x1C0023F60 (ParentQueryForInterface.c)
 *     CallNextDriverSync @ 0x1C0025310 (CallNextDriverSync.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 *     FreeFunctionPDOResources @ 0x1C002937C (FreeFunctionPDOResources.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C0029C5C (HandleFdoDeviceUsageNotification.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x1C0011BB4 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0011D20 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall WaitForSignal(PVOID Object, const char *a2, __int64 a3)
{
  int v6; // edi
  NTSTATUS result; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int Timeout; // [rsp+20h] [rbp-28h]
  LARGE_INTEGER v13; // [rsp+68h] [rbp+20h] BYREF

  v13.QuadPart = -600000000LL;
  v6 = 0;
  for ( result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13);
        result == 258;
        result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13) )
  {
    DbgPrint(
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
      KeGetCurrentThread(),
      ++v6,
      a2);
    WPP_RECORDER_SF_qds(a3, v10, v11, 0x38u, Timeout, (char)KeGetCurrentThread(), v6, a2);
  }
  if ( result < 0 )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 0x39u, Timeout, result, (char)KeGetCurrentThread(), a2);
  return result;
}
