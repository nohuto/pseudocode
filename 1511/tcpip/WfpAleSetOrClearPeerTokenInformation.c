/*
 * XREFs of WfpAleSetOrClearPeerTokenInformation @ 0x1C0144AC0
 * Callers:
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C01314C8 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0168868 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01F3F3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpAleAcquireTokenInformation @ 0x1C0001580 (WfpAleAcquireTokenInformation.c)
 *     WfpSizeTMultiply @ 0x1C00029DC (WfpSizeTMultiply.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 */

__int64 __fastcall WfpAleSetOrClearPeerTokenInformation(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v9; // rax
  __int64 *v10; // r12
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v14; // rbp
  SIZE_T NumberOfBytes[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  if ( !a2 )
    goto LABEL_9;
  v9 = WfpPoolAllocNonPaged(0x10uLL, 0x54506C41u, &v16);
  v3 = v16;
  v5 = v9;
  if ( !v9 )
  {
    *v16 = a2;
    v5 = WfpSizeTMultiply(a2, 0x20uLL, NumberOfBytes);
    if ( !v5 )
    {
      v10 = (__int64 *)(v3 + 2);
      v5 = WfpPoolAllocNonPaged(NumberOfBytes[0], 0x54506C41u, (_QWORD *)v3 + 1);
      if ( !v5 )
      {
        if ( a2 )
        {
          v11 = 0LL;
          do
          {
            v12 = *v10;
            *(_OWORD *)(v11 + v12) = *(_OWORD *)a3;
            *(_QWORD *)(v11 + v12 + 16) = *(_QWORD *)(a3 + 16);
            v5 = WfpAleAcquireTokenInformation(
                   *v10 + 32LL * (unsigned int)v6 + 16,
                   (_QWORD *)(*v10 + 32LL * (unsigned int)v6 + 24));
            if ( v5 )
              goto LABEL_13;
            v6 = (unsigned int)(v6 + 1);
            a3 += 24LL;
            v11 += 32LL;
          }
          while ( (unsigned int)v6 < a2 );
        }
LABEL_9:
        if ( *(_QWORD *)(a1 + 216) )
          WfpAlepFreePeerTokenInformation(a1 + 216);
        *(_QWORD *)(a1 + 216) = v3;
        return v5;
      }
    }
  }
LABEL_13:
  if ( (_DWORD)v6 )
  {
    v14 = 0LL;
    do
    {
      WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v3 + 1) + v14 + 24) + 16LL);
      v14 += 32LL;
      --v6;
    }
    while ( v6 );
  }
  if ( v3 )
  {
    if ( *((_QWORD *)v3 + 1) )
      WfpPoolFree((void **)v3 + 1);
    WfpPoolFree((void **)&v16);
  }
  if ( v5 )
    WfpReportError(v5, (int)"WfpAleSetOrClearPeerTokenInformation");
  return v5;
}
