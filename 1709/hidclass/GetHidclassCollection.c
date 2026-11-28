/*
 * XREFs of GetHidclassCollection @ 0x1C0007300
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HidpCopyInputReportToUser @ 0x1C00127D8 (HidpCopyInputReportToUser.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C0014F3C (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C00154B0 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C0015660 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C00156D0 (HidpPolledTimerDpc.c)
 *     HidpStartCollectionPDO @ 0x1C00290F0 (HidpStartCollectionPDO.c)
 *     AllocCollectionResources @ 0x1C0029250 (AllocCollectionResources.c)
 *     HidpRegisterDeviceInterface @ 0x1C00293C0 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0029560 (HidpSetProperties.c)
 *     FreeCollectionResources @ 0x1C002E230 (FreeCollectionResources.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002E834 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C00138EC (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, __int64 a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v5; // r10d
  int v6; // eax
  char *v7; // rcx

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
    v7 = &v2[336 * v6];
    if ( *(_DWORD *)v7 == (_DWORD)a2 )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_6;
  }
  v3 = &v2[336 * v6];
  if ( !v7 )
LABEL_6:
    TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
