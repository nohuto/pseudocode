/*
 * XREFs of GetHidclassCollection @ 0x1C0006E90
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     HidpRestrictAccess @ 0x1C00069D0 (HidpRestrictAccess.c)
 *     HidpCopyInputReportToUser @ 0x1C000FA4C (HidpCopyInputReportToUser.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C00112B8 (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C0011820 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C00119D0 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C0011A40 (HidpPolledTimerDpc.c)
 *     HidpStartCollectionPDO @ 0x1C0022260 (HidpStartCollectionPDO.c)
 *     AllocCollectionResources @ 0x1C00223C0 (AllocCollectionResources.c)
 *     HidpRegisterDeviceInterface @ 0x1C0022520 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0022620 (HidpSetProperties.c)
 *     FreeCollectionResources @ 0x1C0027890 (FreeCollectionResources.c)
 *     HidpUnregisterDeviceInterface @ 0x1C0027E08 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0010048 (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, unsigned int a2)
{
  _DWORD *v2; // r8
  char *v3; // rbx
  unsigned int v4; // r10d
  int v5; // eax

  v2 = *(_DWORD **)(a1 + 80);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_6;
  if ( v2 == MmBadPointer )
    goto LABEL_6;
  v4 = *(_DWORD *)(a1 + 96);
  v5 = 0;
  if ( !v4 )
    goto LABEL_6;
  while ( v2[78 * v5] != a2 )
  {
    if ( ++v5 >= v4 )
      goto LABEL_6;
  }
  v3 = (char *)&v2[78 * v5];
  if ( !v3 )
LABEL_6:
    TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
