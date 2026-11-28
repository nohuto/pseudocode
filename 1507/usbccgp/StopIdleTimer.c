/*
 * XREFs of StopIdleTimer @ 0x1C001D130
 * Callers:
 *     DisableIdleTimer @ 0x1C0001F50 (DisableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     TerminateIdleTimer @ 0x1C0024B4C (TerminateIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dqs @ 0x1C001095C (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0010AC4 (WPP_RECORDER_SF_qds.c)
 */

void __fastcall StopIdleTimer(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rsi
  int v4; // edi
  __int64 v5; // rdx
  NTSTATUS i; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  int Timeout; // [rsp+20h] [rbp-28h]
  LARGE_INTEGER v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    KeCancelTimer((PKTIMER)(a1 + 704));
    KeFlushQueuedDpcs();
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 2, 52, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids);
    v3 = *(_QWORD *)(a1 + 1368);
    v11.QuadPart = -600000000LL;
    v4 = 0;
    for ( i = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v11);
          i == 258;
          i = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v11) )
    {
      DbgPrint(
        "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
        KeGetCurrentThread(),
        ++v4,
        "noIdleDpcPendingEvent (wait for DPC to complete)");
      WPP_RECORDER_SF_qds(
        v3,
        v8,
        v9,
        0x38u,
        Timeout,
        (char)KeGetCurrentThread(),
        v4,
        "noIdleDpcPendingEvent (wait for DPC to complete)");
    }
    if ( i < 0 )
      WPP_RECORDER_SF_dqs(
        v3,
        v5,
        v7,
        0x39u,
        Timeout,
        i,
        (char)KeGetCurrentThread(),
        "noIdleDpcPendingEvent (wait for DPC to complete)");
  }
}
