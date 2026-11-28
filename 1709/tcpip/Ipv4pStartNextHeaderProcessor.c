/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1C00AF8D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C003D8E0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeReassembler @ 0x1C00AF0F4 (IppInitializeReassembler.c)
 *     IppInitializeSessionState @ 0x1C00B02E8 (IppInitializeSessionState.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20400));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 560);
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
               2u,
               2,
               1,
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01F12E8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 568) = *(_OWORD *)&Icmpv4Demux;
      *(_OWORD *)(a1 + 584) = xmmword_1C01F12C0;
      *(_OWORD *)(a1 + 600) = xmmword_1C01F12D0;
      *(_OWORD *)(a1 + 616) = unk_1C01F12E0;
      *(_DWORD *)(a1 + 612) = 2;
      IppInitializeSessionState(&IgmpSessionState);
      word_1C01F2874 = 4;
      qword_1C01F2878 = (__int64)&IgmpHopByHopOption;
      memset(&IgmpEndpointSessionState, 0, 0x28uLL);
      IgmpEndpointSessionState = (__int64)&IgmpSessionState;
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 2u,
                 2,
                 2,
                 CurrentProcess,
                 0LL,
                 (_SLIST_ENTRY *)&IgmpEndpointSessionState,
                 0LL,
                 (PSLIST_ENTRY *)&qword_1C01F12A8);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 632) = *(_OWORD *)&IgmpDemux;
        *(_OWORD *)(a1 + 648) = xmmword_1C01F1280;
        *(_OWORD *)(a1 + 664) = xmmword_1C01F1290;
        v6 = unk_1C01F12A0;
        *(_OWORD *)(a1 + 3256) = *(_OWORD *)&Ipv4pRoutingHeaderDemux;
        *(_QWORD *)(a1 + 528) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 680) = v6;
        *(_DWORD *)(a1 + 676) = 2;
        *(_OWORD *)(a1 + 3272) = xmmword_1C01BB3D0;
        *(_OWORD *)(a1 + 3288) = xmmword_1C01BB3E0;
        *(_OWORD *)(a1 + 3320) = *(_OWORD *)&Ipv4FragmentDemux;
        *(_OWORD *)(a1 + 3304) = xmmword_1C01BB3F0;
        *(_DWORD *)(a1 + 3300) = 2;
        *(_OWORD *)(a1 + 3336) = xmmword_1C01BB410;
        *(_OWORD *)(a1 + 3352) = xmmword_1C01BB420;
        *(_OWORD *)(a1 + 3768) = *(_OWORD *)IpAhDemux;
        *(_OWORD *)(a1 + 3368) = xmmword_1C01BB430;
        *(_DWORD *)(a1 + 3364) = 2;
        *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C01BB390;
        *(_OWORD *)(a1 + 3800) = *(_OWORD *)&off_1C01BB3A0;
        *(_OWORD *)(a1 + 3704) = *(_OWORD *)IpEspDemux;
        *(_OWORD *)(a1 + 3816) = xmmword_1C01BB3B0;
        *(_DWORD *)(a1 + 3812) = 2;
        *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C01BB350;
        *(_OWORD *)(a1 + 3736) = *(_OWORD *)&off_1C01BB360;
        *(_OWORD *)(a1 + 3752) = xmmword_1C01BB370;
        *(_DWORD *)(a1 + 3748) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
