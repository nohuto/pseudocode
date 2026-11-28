/*
 * XREFs of GetHidclassCollection @ 0x1C0007050
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     HidpCopyInputReportToUser @ 0x1C00127F0 (HidpCopyInputReportToUser.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C00149D0 (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C0014F40 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C00150F0 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C0015160 (HidpPolledTimerDpc.c)
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 *     AllocCollectionResources @ 0x1C00271F0 (AllocCollectionResources.c)
 *     HidpRegisterDeviceInterface @ 0x1C0027360 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0027510 (HidpSetProperties.c)
 *     FreeCollectionResources @ 0x1C002C160 (FreeCollectionResources.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002C760 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0013334 (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, unsigned int a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v5; // r10d
  unsigned int v6; // eax
  __int64 v7; // rdx

  v2 = *(char **)(a1 + 80);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_6;
  if ( v2 == MmBadPointer )
    goto LABEL_6;
  v5 = *(_DWORD *)(a1 + 96);
  v6 = 0;
  if ( !v5 )
    goto LABEL_6;
  while ( 1 )
  {
    v7 = 336LL * v6;
    if ( *(_DWORD *)&v2[v7] == a2 )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_6;
  }
  v3 = &v2[v7];
  if ( !&v2[v7] )
LABEL_6:
    TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
