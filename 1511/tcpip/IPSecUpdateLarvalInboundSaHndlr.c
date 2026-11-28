/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr @ 0x1C0201BC4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01E7910 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecUpdateLarvalInboundSa @ 0x1C016BB74 (IPSecUpdateLarvalInboundSa.c)
 *     WfpTraceEnterFunction @ 0x1C0187FA8 (WfpTraceEnterFunction.c)
 *     IPSecTraceSa @ 0x1C01F7390 (IPSecTraceSa.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C01FA898 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceIPSecSa @ 0x1C0201B08 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C0203BF0 (IPSecUnmarshallIPSEC_SA.c)
 *     IPsecFreePickledMemory @ 0x1C0203C2C (IPsecFreePickledMemory.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0203DF4 (IPSecCheckMethodBufferedInputParam.c)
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
  WfpTraceEnterFunction("IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 192LL);
  if ( !updated )
  {
    v6 = IPSecUnmarshallIPSEC_SA(a2, a1, &v8);
    v3 = v8;
    updated = v6;
    if ( !v6 )
    {
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v9);
      updated = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)&v10);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
        }
        IPSecTraceSa(v10);
        updated = IPSecUpdateLarvalInboundSa((__int64)v3, v10);
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v9);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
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
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr");
  return updated;
}
