/*
 * XREFs of StopIdleTimer @ 0x1C0023E90
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C0001D50 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0002210 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0003810 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     DisableIdleTimer @ 0x1C00137BC (DisableIdleTimer.c)
 *     TerminateIdleTimer @ 0x1C002A154 (TerminateIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dqs @ 0x1C0011BB4 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0011D20 (WPP_RECORDER_SF_qds.c)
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
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 2, 52, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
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
