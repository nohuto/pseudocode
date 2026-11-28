/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C009B680
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0012890 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C009BB38 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C009BB88 (IppInitializeReassembler.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20416));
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
    IppInitializeSessionState(&MldSessionState);
    word_1C01E0868 = 1;
    word_1C01E0874 = 8;
    qword_1C01E0878 = (__int64)&MldHopByHopOption;
    memset(&EndpointSessionState, 0, 0x28uLL);
    EndpointSessionState = (__int64)&MldSessionState;
    *(_OWORD *)(a1 + 504) = *(_OWORD *)Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3152) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1C01A7A60;
    *(_OWORD *)(a1 + 536) = *(_OWORD *)&off_1C01A7A70;
    *(_OWORD *)(a1 + 3256) = *(_OWORD *)Ipv6pRoutingHeaderDemux;
    *(_OWORD *)(a1 + 552) = xmmword_1C01A7A80;
    *(_DWORD *)(a1 + 548) = 2;
    *(_OWORD *)(a1 + 3272) = *(_OWORD *)&off_1C01A79E0;
    *(_OWORD *)(a1 + 3288) = *(_OWORD *)&off_1C01A79F0;
    *(_OWORD *)(a1 + 3320) = *(_OWORD *)Ipv6FragmentDemux;
    *(_OWORD *)(a1 + 3304) = xmmword_1C01A7A00;
    *(_DWORD *)(a1 + 3300) = 2;
    *(_OWORD *)(a1 + 3336) = *(_OWORD *)&off_1C01A7AA0;
    *(_OWORD *)(a1 + 3352) = xmmword_1C01A7AB0;
    *(_OWORD *)(a1 + 3704) = *(_OWORD *)IpEspDemux;
    *(_OWORD *)(a1 + 3368) = xmmword_1C01A7AC0;
    *(_DWORD *)(a1 + 3364) = 2;
    *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C01A78A0;
    *(_OWORD *)(a1 + 3736) = *(_OWORD *)&off_1C01A78B0;
    *(_OWORD *)(a1 + 3768) = *(_OWORD *)IpAhDemux;
    *(_OWORD *)(a1 + 3752) = xmmword_1C01A78C0;
    *(_DWORD *)(a1 + 3748) = 2;
    *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C01A78E0;
    *(_OWORD *)(a1 + 3800) = *(_OWORD *)&off_1C01A78F0;
    *(_OWORD *)(a1 + 4280) = *(_OWORD *)&Ipv6pNoHeaderDemux;
    *(_OWORD *)(a1 + 3816) = xmmword_1C01A7900;
    *(_DWORD *)(a1 + 3812) = 2;
    *(_OWORD *)(a1 + 4296) = xmmword_1C01A79A0;
    *(_OWORD *)(a1 + 4312) = xmmword_1C01A79B0;
    *(_OWORD *)(a1 + 4328) = xmmword_1C01A79C0;
    *(_DWORD *)(a1 + 4324) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               0x17u,
               2,
               58,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01DF3C8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4216) = *(_OWORD *)&Icmpv6Demux;
      *(_OWORD *)(a1 + 4232) = xmmword_1C01DF3A0;
      *(_OWORD *)(a1 + 4248) = xmmword_1C01DF3B0;
      v6 = unk_1C01DF3C0;
      *(_OWORD *)(a1 + 4344) = *(_OWORD *)Ipv6pDestinationOptionsDemux;
      *(_OWORD *)(a1 + 4264) = v6;
      *(_DWORD *)(a1 + 4260) = 2;
      *(_OWORD *)(a1 + 4360) = *(_OWORD *)&off_1C01A7A20;
      *(_OWORD *)(a1 + 4376) = xmmword_1C01A7A30;
      *(_OWORD *)(a1 + 4392) = xmmword_1C01A7A40;
      *(_DWORD *)(a1 + 4388) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x100u);
      return 0LL;
    }
  }
  return result;
}
