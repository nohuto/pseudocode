/*
 * XREFs of IPSecUpdateSaInfoHndlr @ 0x1C0212EF0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecUpdateSaPair @ 0x1C0208804 (IPSecUpdateSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C020BA3C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0214F54 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateSaInfoHndlr(__int64 a1, int *a2)
{
  __int64 updated; // rbx
  struct _LOCK_STATE_EX v5; // [rsp+40h] [rbp+18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  updated = IPSecCheckMethodBufferedInputParam(a1, 88LL);
  if ( updated )
    goto LABEL_5;
  WfpAcquireFastWriteLock(gIPsecHashtableLock, &v5);
  updated = IPSecLookupInboundSaBySPI(*a2, &v6);
  if ( !updated )
    updated = IPSecUpdateSaPair(v6, (__int64)(a2 + 2));
  WfpReleaseFastWriteLock(gIPsecHashtableLock, &v5);
  if ( updated )
LABEL_5:
    WfpReportErrorIPSec(updated, (int)"IPSecUpdateSaInfoHndlr");
  return updated;
}
