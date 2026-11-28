/*
 * XREFs of IPSecNotifyStatusHndlr @ 0x1C02126E0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C020BA3C (IPSecLookupInboundSaBySPI.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x1C0212E8C (IPSecUpdateNegotiationStatusToEndpoints.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0214F54 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecNotifyStatusHndlr(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v3 = IPSecCheckMethodBufferedInputParam(a1, 8LL);
  if ( v3 )
    goto LABEL_6;
  WfpAcquireFastWriteLock(gIPsecHashtableLock, &v6);
  v3 = IPSecLookupInboundSaBySPI(a2[1], &v7);
  if ( !v3 )
  {
    v4 = v7;
    if ( (unsigned int)(*(_DWORD *)(v7 + 116) - 1) <= 1 )
    {
      IPSecUpdateNegotiationStatusToEndpoints(v7, *a2);
      *(_DWORD *)(v4 + 312) = *a2;
    }
  }
  WfpReleaseFastWriteLock(gIPsecHashtableLock, &v6);
  if ( v3 )
LABEL_6:
    WfpReportErrorIPSec(v3, (int)"IPSecNotifyStatusHndlr");
  return v3;
}
