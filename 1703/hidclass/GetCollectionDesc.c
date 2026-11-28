/*
 * XREFs of GetCollectionDesc @ 0x1C0006FE0
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     HidpCopyInputReportToUser @ 0x1C00127F0 (HidpCopyInputReportToUser.c)
 *     HidpWriteReport @ 0x1C0012D78 (HidpWriteReport.c)
 *     HidpPolledReadComplete @ 0x1C0014F40 (HidpPolledReadComplete.c)
 *     ReadPolledDevice @ 0x1C0015328 (ReadPolledDevice.c)
 *     HidpInterruptWriteComplete @ 0x1C0015790 (HidpInterruptWriteComplete.c)
 *     HidpRegisterDeviceInterface @ 0x1C0027360 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0027510 (HidpSetProperties.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002C760 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0013400 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10
  __int64 v3; // rbx
  unsigned int v5; // r9d
  unsigned int v6; // eax
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 88);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_5;
  v5 = *(_DWORD *)(a1 + 96);
  v6 = 0;
  if ( !v5 )
    goto LABEL_5;
  while ( 1 )
  {
    v7 = 40LL * v6;
    if ( *(unsigned __int8 *)(v2 + v7 + 4) == a2 )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_5;
  }
  v3 = v7 + v2;
  if ( !(v7 + v2) )
LABEL_5:
    TraceLoggingGetCollectionDescFailed(a1, a2);
  return v3;
}
