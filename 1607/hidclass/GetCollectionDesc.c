/*
 * XREFs of GetCollectionDesc @ 0x1C0006F00
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C000FA4C (HidpCopyInputReportToUser.c)
 *     HidpPolledReadComplete @ 0x1C0011820 (HidpPolledReadComplete.c)
 *     ReadPolledDevice @ 0x1C0011BE8 (ReadPolledDevice.c)
 *     HidpRegisterDeviceInterface @ 0x1C0022520 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0022620 (HidpSetProperties.c)
 *     HidpUnregisterDeviceInterface @ 0x1C0027E08 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001010C (TraceLoggingGetCollectionDescFailed.c)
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
