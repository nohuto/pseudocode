/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr @ 0x1C023B558
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02214F0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01652CC (WfpTraceEnterFunction.c)
 *     IPSecUpdateLarvalInboundSa @ 0x1C018A8B0 (IPSecUpdateLarvalInboundSa.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C0233164 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceSaV4 @ 0x1C023815C (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C0238444 (IPSecTraceSaV6.c)
 *     IPSecTraceIPSecSa @ 0x1C023B48C (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C023BDC8 (IPSecUnmarshallIPSEC_SA.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C023DA4C (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 updated; // rdi
  __int64 v5; // rax
  __int64 *v6; // rbx
  unsigned __int32 v7; // edx
  _OWORD *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+38h] BYREF

  v12 = 0LL;
  v10 = 0LL;
  WfpTraceEnterFunction("IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( updated )
    goto LABEL_37;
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
        (__int64)&WPP_586dc1fc986e3071c36055f32abd8525_Traceguids,
        v12[13]);
    }
    WfpAcquireFastWriteLock(gIPsecHashtableLock, &v11);
    updated = IPSecLookupInboundSaByNegotiationHandle(v6, (__int64)&v10);
    if ( updated )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_586dc1fc986e3071c36055f32abd8525_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_586dc1fc986e3071c36055f32abd8525_Traceguids);
      }
      v8 = (_OWORD *)v10;
      if ( *(_DWORD *)(v10 + 120) == 4 )
        IPSecTraceSaV4(v10, v7);
      else
        IPSecTraceSaV6(v10);
      updated = IPSecUpdateLarvalInboundSa((__int64)v6, v8);
    }
    WfpReleaseFastWriteLock(gIPsecHashtableLock, &v11);
    if ( updated )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_586dc1fc986e3071c36055f32abd8525_Traceguids);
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
    if ( v6[24] )
    {
      v12 = (__int64 *)v6[24];
      WfpPoolFree((void **)&v12);
    }
    if ( v6[26] )
    {
      v12 = (__int64 *)v6[26];
      WfpPoolFree((void **)&v12);
    }
    v12 = v6;
    WfpPoolFree((void **)&v12);
  }
  if ( updated )
LABEL_37:
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr");
  return updated;
}
