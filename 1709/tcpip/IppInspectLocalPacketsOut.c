/*
 * XREFs of IppInspectLocalPacketsOut @ 0x1C0063AF8
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0063920 (IppLoopbackEnqueue.c)
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C0043E30 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0063894 (ShimIpPacketOutV6.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0224D30 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0224D5C (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0227098 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C02278DC (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C022F3C8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0235248 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C02352D0 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C02352E0 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C02352FC (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IppInspectLocalPacketsOut(
        unsigned int a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        int a8,
        int a9,
        unsigned int a10,
        unsigned __int8 a11,
        int a12,
        int a13,
        __int64 a14)
{
  __int64 v15; // rcx
  unsigned int *v16; // r10
  __int64 v17; // r11
  unsigned int v18; // r12d
  char v19; // r13
  int *v20; // rdi
  int v21; // eax
  _DWORD *v22; // rsi
  __int64 DpcTimeCount; // rax
  unsigned int v24; // eax
  __int64 SecurityContext; // rax
  __int64 v26; // rdi
  int *v27; // rbx
  int v28; // eax
  ULONG v29; // ecx
  __int64 v30; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v35; // rcx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+68h] [rbp-31h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v39; // [rsp+80h] [rbp-19h] BYREF

  v15 = a5;
  v16 = a3;
  v17 = a2;
  v18 = 1;
  v19 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v20 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v21 = *v20;
    if ( *v20 )
    {
      switch ( v21 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v22 = v20 + 20;
          break;
        case 2:
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v22 = v20 + 16;
          break;
        case 3:
          ++v20[26];
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v22 = v20 + 2;
          break;
        default:
          goto LABEL_5;
      }
    }
    else
    {
      *v20 = 3;
      memset(v20 + 14, 0, 0x30uLL);
      v22 = v20 + 2;
      memset(v20 + 2, 0, 0x30uLL);
      v20[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *((_QWORD *)v22 + 4) = DpcTimeCount;
LABEL_5:
    v16 = a3;
    v19 = 1;
    v17 = a2;
    v15 = a5;
  }
  if ( !a1 || a1 == 4 )
  {
    v24 = ShimIpPacketOutV4(v17, v16, v15, a6, a9, a13, a10, a7, a14);
  }
  else
  {
    if ( a1 != 41 )
      goto LABEL_11;
    v24 = ShimIpPacketOutV6(v17, (__int64)v16, v15, a6, a9, a13, a10, a7, a14);
  }
  v18 = v24;
LABEL_11:
  SecurityContext = IpSecGetSecurityContext(a14, a2, a3);
  v26 = SecurityContext;
  if ( !SecurityContext )
    goto LABEL_12;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
  {
    IPSecCleanupInboundPacketState(a14);
    goto LABEL_12;
  }
  v32 = *(_QWORD *)(v26 + 504);
  if ( v32 )
  {
    IPSecUnPendPacket(0LL, v32, 0LL);
    *(_QWORD *)(v26 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v26) || v18 )
  {
    v35 = a14;
LABEL_43:
    IPSecCleanupOutboundPacketState(v35);
    goto LABEL_12;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v33, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(a14);
    _InterlockedIncrement64(&qword_1C01F2D30);
    goto LABEL_12;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v26);
  v35 = a14;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_43;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(a14, a10, a11) )
    v18 = IpSecOutboundPktTunnelProcessingCommon(a1, a11, a14, 0LL);
LABEL_12:
  if ( a14 )
    *(_DWORD *)(a14 + 136) &= ~0x800000u;
  if ( !v19 )
    return v18;
  v27 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v28 = *v27;
  if ( *v27 == 1 )
  {
    memset(&v39, 0, sizeof(v39));
    KeQueryDpcWatchdogInformation(&v39);
    v29 = v39.DpcTimeCount;
    v30 = 20LL;
    goto LABEL_21;
  }
  if ( v28 == 2 )
  {
    v29 = MEMORY[0xFFFFF78000000008];
    v30 = 16LL;
LABEL_21:
    v27[v30 + 10] += v29 - v27[v30 + 8];
    return v18;
  }
  if ( v28 == 3 )
  {
    --v27[26];
    v29 = MEMORY[0xFFFFF78000000008];
    if ( !v27[26] )
      *v27 = 0;
    v30 = 2LL;
    goto LABEL_21;
  }
  return v18;
}
