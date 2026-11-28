/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C017A530
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecExpireInboundSa @ 0x1C02075EC (IPSecExpireInboundSa.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C020B3F0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C020B4D8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C020BA3C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0214F54 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char v5; // [rsp+40h] [rbp+18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  v3 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( v3 )
    goto LABEL_9;
  IPSecAcquireWriteLockHashTable(&v5);
  v3 = IPSecLookupInboundSaBySPI(*(unsigned int *)(a2 + 24), &v6);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
    }
  }
  else
  {
    v3 = IPSecExpireInboundSa(v6);
  }
  IPSecReleaseWriteLockHashTable(&v5);
  if ( v3 )
LABEL_9:
    WfpReportErrorIPSec(v3, (int)"IPSecExpireInboundDeleteOutboundSaHndlr");
  return v3;
}
