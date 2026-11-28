/*
 * XREFs of GetCollectionDesc @ 0x1C0007280
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HidpCopyInputReportToUser @ 0x1C00127D8 (HidpCopyInputReportToUser.c)
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 *     HidpPolledReadComplete @ 0x1C00154B0 (HidpPolledReadComplete.c)
 *     ReadPolledDevice @ 0x1C0015898 (ReadPolledDevice.c)
 *     HidpInterruptWriteComplete @ 0x1C0015D00 (HidpInterruptWriteComplete.c)
 *     HidpRegisterDeviceInterface @ 0x1C00293C0 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0029560 (HidpSetProperties.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002E834 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x1C00139B8 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // rbx
  unsigned int v4; // r11d
  unsigned int v5; // eax

  v2 = *(_QWORD *)(a1 + 88);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_5;
  v4 = *(_DWORD *)(a1 + 96);
  v5 = 0;
  if ( !v4 )
    goto LABEL_5;
  while ( *(unsigned __int8 *)(v2 + 40LL * v5 + 4) != a2 )
  {
    if ( ++v5 >= v4 )
      goto LABEL_5;
  }
  v3 = v2 + 40LL * v5;
  if ( !v3 )
LABEL_5:
    TraceLoggingGetCollectionDescFailed(a1, a2);
  return v3;
}
