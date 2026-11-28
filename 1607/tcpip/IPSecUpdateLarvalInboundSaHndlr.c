/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr @ 0x1C0212CF0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecUpdateLarvalInboundSa @ 0x1C0178A18 (IPSecUpdateLarvalInboundSa.c)
 *     WfpTraceEnterFunction @ 0x1C019784C (WfpTraceEnterFunction.c)
 *     IPSecTraceSa @ 0x1C02084B0 (IPSecTraceSa.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C020B9E4 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceIPSecSa @ 0x1C0212C34 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C0214D4C (IPSecUnmarshallIPSEC_SA.c)
 *     IPsecFreePickledMemory @ 0x1C0214D88 (IPsecFreePickledMemory.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0214F54 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rdi
  __int64 updated; // rbx
  __int64 v6; // rax
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 192LL);
  if ( !updated )
  {
    v6 = IPSecUnmarshallIPSEC_SA(a2, a1, &v8);
    v3 = v8;
    updated = v6;
    if ( !v6 )
    {
      WfpAcquireFastWriteLock(gIPsecHashtableLock, &v9);
      updated = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)&v10);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
        }
        IPSecTraceSa(v10);
        updated = IPSecUpdateLarvalInboundSa((__int64)v3, v10);
      }
      WfpReleaseFastWriteLock(gIPsecHashtableLock, &v9);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
        }
        IPSecTraceIPSecSa((__int64)v3);
      }
    }
    if ( v3 )
    {
      IPsecFreePickledMemory(v3[4]);
      IPsecFreePickledMemory(v3[8]);
    }
  }
  IPsecFreePickledMemory(v3);
  if ( updated )
    WfpReportErrorIPSec(updated, (int)"IPSecUpdateLarvalInboundSaHndlr");
  return updated;
}
