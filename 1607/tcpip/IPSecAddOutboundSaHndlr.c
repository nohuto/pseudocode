/*
 * XREFs of IPSecAddOutboundSaHndlr @ 0x1C02123EC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C019784C (WfpTraceEnterFunction.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x1C01FF408 (IPSecDeterminePolicyChangeNotification.c)
 *     IPsecDrainPendedPktQueue @ 0x1C0201B88 (IPsecDrainPendedPktQueue.c)
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecTraceSa @ 0x1C02084B0 (IPSecTraceSa.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C020B9E4 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceIPSecSa @ 0x1C0212C34 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C0214D4C (IPSecUnmarshallIPSEC_SA.c)
 *     IPsecFreePickledMemory @ 0x1C0214D88 (IPsecFreePickledMemory.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0214F54 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rdi
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  volatile signed __int32 *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v17; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v18; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecAddOutboundSaHndlr");
  v7 = IPSecCheckMethodBufferedInputParam(a1, 192LL);
  if ( !v7 )
  {
    v8 = IPSecUnmarshallIPSEC_SA(a2, a1, &v16);
    v3 = v16;
    v7 = v8;
    if ( !v8 )
    {
      WfpAcquireFastWriteLock(gIPsecHashtableLock, &v17);
      v9 = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)&v18);
      v10 = v18;
      v7 = v9;
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
        }
      }
      else
      {
        IPSecRefOffloadParams(23LL, v18);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
        }
        IPSecTraceSa((__int64)v10);
        v11 = IPSecAddOutboundSa((__int64)v3, (__int64)v10, (__int64)&v14, (__int64 *)&v15);
        v4 = v14;
        v7 = v11;
        v5 = v15;
      }
      WfpReleaseFastWriteLock(gIPsecHashtableLock, &v17);
      if ( !v7 )
      {
        IPSecDeterminePolicyChangeNotification((__int64)v5, (__int64)v4);
        IPsecDrainPendedPktQueue(0, (__int64)v10);
      }
      if ( v10 )
        IPSecDeRefSa(v12, &v18);
      if ( v4 )
        IPSecDeRefSa(v12, &v14);
      if ( v5 )
        IPSecDeRefSa(v12, &v15);
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids);
        }
        IPSecTraceIPSecSa(v3);
      }
    }
    if ( v3 )
    {
      IPsecFreePickledMemory(v3[4]);
      IPsecFreePickledMemory(v3[8]);
    }
  }
  IPsecFreePickledMemory(v3);
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPSecAddOutboundSaHndlr");
  return v7;
}
