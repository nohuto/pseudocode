/*
 * XREFs of IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0212618
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaPair @ 0x1C0207248 (IPSecDeleteSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C020BA3C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0214F54 (IPSecCheckMethodBufferedInputParam.c)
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
  WfpAcquireFastWriteLock(gIPsecHashtableLock, &v5);
  v3 = IPSecLookupInboundSaBySPI(*(_DWORD *)(a2 + 24), &v6);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
    }
  }
  else
  {
    v3 = IPSecDeleteSaPair(v6);
  }
  WfpReleaseFastWriteLock(gIPsecHashtableLock, &v5);
  if ( v3 )
LABEL_9:
    WfpReportErrorIPSec(v3, (int)"IPSecDeleteInboundOutboundSaPairHndlr");
  return v3;
}
