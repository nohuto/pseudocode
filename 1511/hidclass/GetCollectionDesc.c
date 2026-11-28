/*
 * XREFs of GetCollectionDesc @ 0x1C0006A30
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C000F260 (HidpCopyInputReportToUser.c)
 *     HidpPolledReadComplete @ 0x1C0011020 (HidpPolledReadComplete.c)
 *     ReadPolledDevice @ 0x1C00113E8 (ReadPolledDevice.c)
 *     HidpRegisterDeviceInterface @ 0x1C0022820 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0022920 (HidpSetProperties.c)
 *     HidpUnregisterDeviceInterface @ 0x1C0027C38 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  unsigned int v4; // r10d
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
