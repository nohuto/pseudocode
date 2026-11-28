/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0211F50
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C0216018 (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecIsPacketTunnelSendInjected @ 0x1C005940C (IPSecIsPacketTunnelSendInjected.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C007958C (IPSecDetermineSaMatchOutbound.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C007A45C (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C0213494 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02194D8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecTraceFilter @ 0x1C021C648 (IPSecTraceFilter.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0221680 (IPSecGetTunnelFilterIdFromOutboundContext.c)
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
  __int64 v17; // r9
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
  WfpAcquireFastReadLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a6);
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
    v17 = *(_QWORD *)(a2 + 96);
    v25 = v22;
    matched = IPSecDetermineSaMatchOutbound((__int64)a5, v22, v24, v17, 0LL, 0, 1, (_OWORD *)(a2 + 424), (__int64)a4);
    if ( !matched )
    {
      IPSecRefOffloadParams(3LL, *a4);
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
              *(_QWORD *)(a2 + 96),
              *(_QWORD *)(a2 + 600),
              0,
              0,
              (_OWORD *)(a2 + 424),
              (__int64)v11);
      if ( !v10 )
      {
        IPSecRefOffloadParams(13LL, *v11);
        *(_QWORD *)(a2 + 608) = *v11;
      }
      goto LABEL_8;
    }
    *v12 = 0;
  }
  v19 = v25;
LABEL_8:
  if ( matched )
  {
    v9 = matched;
  }
  else if ( v10 )
  {
    v9 = v10;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids);
    }
    IPSecTraceFilter(v19, 4LL);
  }
  return v9;
}
