/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C001DAD0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C001E4BC (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C0078E6C (IPSecIsPacketTunnelSendInjected.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ReferenceAdd @ 0x1C00C64D0 (ReferenceAdd.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C01FF8EC (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02055B4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecTraceFilter @ 0x1C0208498 (IPSecTraceFilter.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C020D058 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecLookupSaOutboundFromPacketSecurityContext(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        volatile signed __int32 **a4,
        _DWORD *a5,
        volatile signed __int32 **a6)
{
  __int64 v9; // rdi
  __int64 v10; // r14
  volatile signed __int32 **v11; // r12
  _DWORD *v12; // r15
  __int64 v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _DWORD *v17; // r9
  __int64 matched; // r13
  __int128 *v19; // rsi
  __int64 v21; // [rsp+50h] [rbp-49h] BYREF
  __int128 v22[8]; // [rsp+60h] [rbp-39h] BYREF
  int v24; // [rsp+F8h] [rbp+5Fh] BYREF
  __int128 *v25; // [rsp+100h] [rbp+67h]

  v25 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  memset(v22, 0, 0x40uLL);
  v11 = a6;
  v24 = 0;
  *a4 = 0LL;
  *a3 = 0;
  *v11 = 0LL;
  v12 = a5;
  *a5 = 0;
  if ( *(_QWORD *)(a2 + 88) && IPSecIsPacketTunnelSendInjected(a1) )
  {
    *a4 = *(volatile signed __int32 **)(a2 + 88);
    *a3 = 1;
    return v9;
  }
  *v12 = IPSecGetTunnelFilterIdFromOutboundContext(a2, &v21);
  *a3 = IPSecGetTransportFilterIdFromOutboundContext();
  WfpAcquireFastReadLock(gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  if ( *a3 )
  {
    v13 = *(_QWORD *)(a2 + 96);
    v14 = *(_OWORD *)(a2 + 24);
    v22[0] = *(_OWORD *)(a2 + 8);
    v15 = *(_OWORD *)(a2 + 40);
    v22[1] = v14;
    v16 = *(_OWORD *)(a2 + 56);
    v22[2] = v15;
    v22[3] = v16;
    IPsecGetSpecificTuplesFromEndptIfAvail(v13, v22, &v24);
    v17 = *(_DWORD **)(a2 + 96);
    v25 = v22;
    matched = IPSecDetermineSaMatchOutbound((__int64)a5, v22, v24, v17, 0LL, 0, 1u, (_OWORD *)(a2 + 424), (__int64)a4);
    if ( !matched )
    {
      ReferenceAdd(3LL, *a4);
      *(_QWORD *)(a2 + 88) = *a4;
    }
  }
  else
  {
    matched = 0LL;
  }
  if ( *v12 )
  {
    if ( (*(_DWORD *)a2 & 0x20000) == 0 || !(unsigned int)IPsecTunnelIsInnerPktIPsecRelated(a2, 0LL, 0LL) )
    {
      v19 = (__int128 *)(a2 + 528);
      v10 = IPSecDetermineSaMatchOutbound(
              v21,
              (__int128 *)(a2 + 528),
              0,
              *(_DWORD **)(a2 + 96),
              *(_QWORD *)(a2 + 600),
              0,
              0,
              (_OWORD *)(a2 + 424),
              (__int64)v11);
      if ( !v10 )
      {
        ReferenceAdd(13LL, *v11);
        *(_QWORD *)(a2 + 608) = *v11;
      }
      goto LABEL_13;
    }
    *v12 = 0;
  }
  v19 = v25;
LABEL_13:
  if ( matched )
  {
    v9 = matched;
  }
  else if ( v10 )
  {
    v9 = v10;
  }
  WfpReleaseFastReadLock(gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_98dfb18cceb03fcc646dc0bd032f5624_Traceguids);
    }
    IPSecTraceFilter(v19, 4LL);
  }
  return v9;
}
