/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr @ 0x1C0227904
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C020E290 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecUpdateLarvalInboundSa @ 0x1C017E80C (IPSecUpdateLarvalInboundSa.c)
 *     WfpTraceEnterFunction @ 0x1C01A18A8 (WfpTraceEnterFunction.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C021FE1C (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceSaV4 @ 0x1C0224588 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C0224870 (IPSecTraceSaV6.c)
 *     IPSecTraceIPSecSa @ 0x1C0227838 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C0229AD4 (IPSecUnmarshallIPSEC_SA.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0229CBC (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 updated; // rbx
  __int64 v5; // rax
  __int64 *v6; // rdi
  unsigned __int32 v7; // edx
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+38h] BYREF

  v12 = 0LL;
  v10 = 0LL;
  WfpTraceEnterFunction("IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 192LL);
  if ( updated )
    goto LABEL_33;
  v5 = IPSecUnmarshallIPSEC_SA(a2, a1, &v12);
  v6 = v12;
  updated = v5;
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_83fa4851b546349a67371f3a99c3ab61_Traceguids,
        v12[12]);
    }
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v11);
    updated = IPSecLookupInboundSaByNegotiationHandle(v6, (__int64)&v10);
    if ( updated )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_83fa4851b546349a67371f3a99c3ab61_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_83fa4851b546349a67371f3a99c3ab61_Traceguids);
      }
      v8 = v10;
      if ( *(_DWORD *)(v10 + 120) == 4 )
        IPSecTraceSaV4(v10, v7);
      else
        IPSecTraceSaV6(v10);
      updated = IPSecUpdateLarvalInboundSa((__int64)v6, v8);
    }
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v11);
    if ( updated )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_83fa4851b546349a67371f3a99c3ab61_Traceguids);
      }
      IPSecTraceIPSecSa((__int64)v6);
    }
  }
  if ( v6 )
  {
    if ( v6[4] )
    {
      v12 = (__int64 *)v6[4];
      WfpPoolFree((void **)&v12);
    }
    if ( v6[8] )
    {
      v12 = (__int64 *)v6[8];
      WfpPoolFree((void **)&v12);
    }
    v12 = v6;
    WfpPoolFree((void **)&v12);
  }
  if ( updated )
LABEL_33:
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr");
  return updated;
}
