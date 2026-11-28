/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C009A340
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C009A1B4 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C009EB2C (IppInitializeReassembler.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20392));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 544);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 8;
      --v5;
    }
    while ( v5 );
    IppInitializeSessionState((__int64)&MldSessionState);
    word_1C01CB708 = 1;
    word_1C01CB714 = 8;
    qword_1C01CB718 = (__int64)&MldHopByHopOption;
    memset(&EndpointSessionState, 0, 0x28uLL);
    EndpointSessionState = (__int64)&MldSessionState;
    *(_OWORD *)(a1 + 488) = *(_OWORD *)Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3136) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 504) = *(_OWORD *)&off_1C019D220;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1C019D230;
    *(_OWORD *)(a1 + 3240) = *(_OWORD *)Ipv6pRoutingHeaderDemux;
    *(_OWORD *)(a1 + 536) = xmmword_1C019D240;
    *(_DWORD *)(a1 + 532) = 2;
    *(_OWORD *)(a1 + 3256) = *(_OWORD *)&off_1C019D1A0;
    *(_OWORD *)(a1 + 3272) = *(_OWORD *)&off_1C019D1B0;
    *(_OWORD *)(a1 + 3304) = *(_OWORD *)Ipv6FragmentDemux;
    *(_OWORD *)(a1 + 3288) = xmmword_1C019D1C0;
    *(_DWORD *)(a1 + 3284) = 2;
    *(_OWORD *)(a1 + 3320) = *(_OWORD *)&off_1C019D260;
    *(_OWORD *)(a1 + 3336) = xmmword_1C019D270;
    *(_OWORD *)(a1 + 3688) = *(_OWORD *)IpEspDemux;
    *(_OWORD *)(a1 + 3352) = xmmword_1C019D280;
    *(_DWORD *)(a1 + 3348) = 2;
    *(_OWORD *)(a1 + 3704) = *(_OWORD *)&off_1C019D060;
    *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C019D070;
    *(_OWORD *)(a1 + 3752) = *(_OWORD *)IpAhDemux;
    *(_OWORD *)(a1 + 3736) = xmmword_1C019D080;
    *(_DWORD *)(a1 + 3732) = 2;
    *(_OWORD *)(a1 + 3768) = *(_OWORD *)&off_1C019D0A0;
    *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C019D0B0;
    *(_OWORD *)(a1 + 4264) = *(_OWORD *)&Ipv6pNoHeaderDemux;
    *(_OWORD *)(a1 + 3800) = xmmword_1C019D0C0;
    *(_DWORD *)(a1 + 3796) = 2;
    *(_OWORD *)(a1 + 4280) = xmmword_1C019D160;
    *(_OWORD *)(a1 + 4296) = xmmword_1C019D170;
    *(_OWORD *)(a1 + 4312) = xmmword_1C019D180;
    *(_DWORD *)(a1 + 4308) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               23,
               2,
               58,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01CA318);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4200) = *(_OWORD *)&Icmpv6Demux;
      *(_OWORD *)(a1 + 4216) = xmmword_1C01CA2F0;
      *(_OWORD *)(a1 + 4232) = xmmword_1C01CA300;
      v6 = unk_1C01CA310;
      *(_OWORD *)(a1 + 4328) = *(_OWORD *)Ipv6pDestinationOptionsDemux;
      *(_OWORD *)(a1 + 4248) = v6;
      *(_DWORD *)(a1 + 4244) = 2;
      *(_OWORD *)(a1 + 4344) = *(_OWORD *)&off_1C019D1E0;
      *(_OWORD *)(a1 + 4360) = xmmword_1C019D1F0;
      *(_OWORD *)(a1 + 4376) = xmmword_1C019D200;
      *(_DWORD *)(a1 + 4372) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17700), 0x100u);
      return 0LL;
    }
  }
  return result;
}
