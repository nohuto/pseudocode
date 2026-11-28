/*
 * XREFs of WaitForSignal @ 0x1C0020000
 * Callers:
 *     ParentSetD0 @ 0x1C0002404 (ParentSetD0.c)
 *     CheckParentIdleWorker @ 0x1C0003220 (CheckParentIdleWorker.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationCallback @ 0x1C0005EE0 (ParentIdleNotificationCallback.c)
 *     UsbcGetTopologyAddress @ 0x1C0006A50 (UsbcGetTopologyAddress.c)
 *     PdoIdleCancelCompleteWorker @ 0x1C0008220 (PdoIdleCancelCompleteWorker.c)
 *     HandleFdoStop @ 0x1C0010770 (HandleFdoStop.c)
 *     ReportStartFailData @ 0x1C0011818 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C0011928 (ResetDevice.c)
 *     CallDriverSync @ 0x1C0021440 (CallDriverSync.c)
 *     ParentQueryForInterface @ 0x1C00226C0 (ParentQueryForInterface.c)
 *     CallNextDriverSync @ 0x1C0023A10 (CallNextDriverSync.c)
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 *     FreeFunctionPDOResources @ 0x1C0028DD4 (FreeFunctionPDOResources.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C0029898 (HandleFdoDeviceUsageNotification.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x1C00120B4 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C001221C (WPP_RECORDER_SF_qds.c)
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
    WPP_RECORDER_SF_qds(a3, v10, v11, 0x39u, Timeout, (char)KeGetCurrentThread(), v6, a2);
  }
  if ( result < 0 )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 0x3Au, Timeout, result, (char)KeGetCurrentThread(), a2);
  return result;
}
