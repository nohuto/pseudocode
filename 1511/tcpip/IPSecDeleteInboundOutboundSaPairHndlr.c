/*
 * XREFs of IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02014E8
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01E7910 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaPair @ 0x1C01F6128 (IPSecDeleteSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C01FA8F0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0203DF4 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecDeleteInboundOutboundSaPairHndlr(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  struct _LOCK_STATE_EX v5; // [rsp+40h] [rbp+18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  v3 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( v3 )
    goto LABEL_9;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v5);
  v3 = IPSecLookupInboundSaBySPI(*(_DWORD *)(a2 + 24), &v6);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
    }
  }
  else
  {
    v3 = IPSecDeleteSaPair(v6);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v5);
  if ( v3 )
LABEL_9:
    WfpReportErrorIPSec(v3, "IPSecDeleteInboundOutboundSaPairHndlr");
  return v3;
}
