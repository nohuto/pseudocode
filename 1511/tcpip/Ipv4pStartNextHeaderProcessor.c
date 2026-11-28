/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1C00A3020
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C00A36D4 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C00A371C (IppInitializeReassembler.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
{
  struct _KPROCESS *CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1

  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20376));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 552);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 8;
      --v5;
    }
    while ( v5 );
    result = WfpAleEndpointCreationHandler(
               0LL,
               2,
               2,
               1,
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01B9298);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 560) = *(_OWORD *)&Icmpv4Demux;
      *(_OWORD *)(a1 + 576) = xmmword_1C01B9270;
      *(_OWORD *)(a1 + 592) = xmmword_1C01B9280;
      *(_OWORD *)(a1 + 608) = unk_1C01B9290;
      *(_DWORD *)(a1 + 604) = 2;
      IppInitializeSessionState(&IgmpSessionState);
      word_1C01BA5D4 = 4;
      qword_1C01BA5D8 = (__int64)&IgmpHopByHopOption;
      memset(&IgmpEndpointSessionState, 0, 0x28uLL);
      IgmpEndpointSessionState = (__int64)&IgmpSessionState;
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 2,
                 2,
                 2,
                 CurrentProcess,
                 0LL,
                 (_SLIST_ENTRY *)&IgmpEndpointSessionState,
                 0LL,
                 (PSLIST_ENTRY *)&qword_1C01B9258);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 624) = *(_OWORD *)&IgmpDemux;
        *(_OWORD *)(a1 + 640) = xmmword_1C01B9230;
        *(_OWORD *)(a1 + 656) = xmmword_1C01B9240;
        v6 = unk_1C01B9250;
        *(_OWORD *)(a1 + 3248) = *(_OWORD *)&Ipv4pRoutingHeaderDemux;
        *(_QWORD *)(a1 + 520) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 672) = v6;
        *(_DWORD *)(a1 + 668) = 2;
        *(_OWORD *)(a1 + 3264) = xmmword_1C018FE30;
        *(_OWORD *)(a1 + 3280) = xmmword_1C018FE40;
        *(_OWORD *)(a1 + 3312) = *(_OWORD *)&Ipv4FragmentDemux;
        *(_OWORD *)(a1 + 3296) = xmmword_1C018FE50;
        *(_DWORD *)(a1 + 3292) = 2;
        *(_OWORD *)(a1 + 3328) = xmmword_1C018FE70;
        *(_OWORD *)(a1 + 3344) = xmmword_1C018FE80;
        *(_OWORD *)(a1 + 3760) = *(_OWORD *)IpAhDemux;
        *(_OWORD *)(a1 + 3360) = xmmword_1C018FE90;
        *(_DWORD *)(a1 + 3356) = 2;
        *(_OWORD *)(a1 + 3776) = *(_OWORD *)&off_1C018FDF0;
        *(_OWORD *)(a1 + 3792) = *(_OWORD *)&off_1C018FE00;
        *(_OWORD *)(a1 + 3696) = *(_OWORD *)IpEspDemux;
        *(_OWORD *)(a1 + 3808) = xmmword_1C018FE10;
        *(_DWORD *)(a1 + 3804) = 2;
        *(_OWORD *)(a1 + 3712) = *(_OWORD *)&off_1C018FDB0;
        *(_OWORD *)(a1 + 3728) = *(_OWORD *)&off_1C018FDC0;
        *(_OWORD *)(a1 + 3744) = xmmword_1C018FDD0;
        *(_DWORD *)(a1 + 3740) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17500), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
