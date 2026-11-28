/*
 * XREFs of AcquireMutex @ 0x1C001BB00
 * Callers:
 *     DisableIdleTimer @ 0x1C0001F50 (DisableIdleTimer.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003310 (UnblockAllPendedPdoD0Irps.c)
 *     EnableIdleTimer @ 0x1C0003540 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     DispatchPdoPnp @ 0x1C001B200 (DispatchPdoPnp.c)
 *     ResumeIdleTimerWorker @ 0x1C001D050 (ResumeIdleTimerWorker.c)
 *     CheckParentIdle @ 0x1C001D350 (CheckParentIdle.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C00233C8 (ChangeParentD3ColdStateLocked.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x1C0023D60 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 *     TerminateIdleTimer @ 0x1C0024B4C (TerminateIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x1C001095C (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0010AC4 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall AcquireMutex(PVOID Object, const char *a2, __int64 a3)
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
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes waiting to acquire %s\n",
      KeGetCurrentThread(),
      ++v6,
      a2);
    WPP_RECORDER_SF_qds(a3, v10, v11, 0x3Au, Timeout, (char)KeGetCurrentThread(), v6, a2);
  }
  if ( result < 0 )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 0x3Bu, Timeout, result, (char)KeGetCurrentThread(), a2);
  return result;
}
