/*
 * XREFs of IPSecQuerySaPropertiesHndlr @ 0x1C0212860
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C019784C (WfpTraceEnterFunction.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1C02079BC (IPSecGetAssociatedOutboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C020BA3C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0214F54 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C0214F94 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecQuerySaPropertiesHndlr(unsigned int a1, unsigned int a2, int *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 AssociatedOutboundSa; // rax
  struct _LOCK_STATE_EX v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecQuerySaPropertiesHndlr");
  *a5 = 0;
  v9 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( v9 )
    goto LABEL_12;
  v9 = IPSecCheckMethodBufferedOutputParam(a2, 32LL);
  if ( v9 )
    goto LABEL_12;
  WfpAcquireFastReadLock(gIPsecHashtableLock, &v13);
  v9 = IPSecLookupInboundSaBySPI(*a3, &v14);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
    }
  }
  else
  {
    memset(a4, 0, 0x20uLL);
    v10 = v14;
    *a4 = *(_QWORD *)(v14 + 376);
    *((_DWORD *)a4 + 2) = *(_DWORD *)(v10 + 384);
    *((_BYTE *)a4 + 12) = *(_DWORD *)(v10 + 828) == 2;
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(v10);
    if ( AssociatedOutboundSa )
    {
      a4[2] = *(_QWORD *)(AssociatedOutboundSa + 376);
      *((_DWORD *)a4 + 6) = *(_DWORD *)(AssociatedOutboundSa + 384);
      *((_BYTE *)a4 + 28) = *(_DWORD *)(AssociatedOutboundSa + 828) == 2;
    }
    *a5 = 32;
  }
  WfpReleaseFastReadLock(gIPsecHashtableLock, &v13);
  if ( v9 )
LABEL_12:
    WfpReportErrorIPSec(v9, (int)"IPSecQuerySaPropertiesHndlr");
  return v9;
}
