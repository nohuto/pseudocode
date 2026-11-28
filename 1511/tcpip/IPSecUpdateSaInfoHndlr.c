/*
 * XREFs of IPSecUpdateSaInfoHndlr @ 0x1C0201DC4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01E7910 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecUpdateSaPair @ 0x1C01F76E4 (IPSecUpdateSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C01FA8F0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0203DF4 (IPSecCheckMethodBufferedInputParam.c)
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
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v5);
  updated = IPSecLookupInboundSaBySPI(*a2, &v6);
  if ( !updated )
    updated = IPSecUpdateSaPair(v6, (__int64)(a2 + 2));
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v5);
  if ( updated )
LABEL_5:
    WfpReportErrorIPSec(updated, "IPSecUpdateSaInfoHndlr");
  return updated;
}
