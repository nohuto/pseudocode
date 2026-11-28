/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1C009A8D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C009A1B4 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C009EB2C (IppInitializeReassembler.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1)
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
    result = WfpAleEndpointCreationHandler(
               0LL,
               2,
               2,
               1,
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01CA2D8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 552) = *(_OWORD *)&Icmpv4Demux;
      *(_OWORD *)(a1 + 568) = xmmword_1C01CA2B0;
      *(_OWORD *)(a1 + 584) = xmmword_1C01CA2C0;
      *(_OWORD *)(a1 + 600) = unk_1C01CA2D0;
      *(_DWORD *)(a1 + 596) = 2;
      IppInitializeSessionState((__int64)&IgmpSessionState);
      word_1C01CB7F4 = 4;
      qword_1C01CB7F8 = (__int64)&IgmpHopByHopOption;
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
                 (PSLIST_ENTRY *)&qword_1C01CA298);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 616) = *(_OWORD *)&IgmpDemux;
        *(_OWORD *)(a1 + 632) = xmmword_1C01CA270;
        *(_OWORD *)(a1 + 648) = xmmword_1C01CA280;
        v6 = unk_1C01CA290;
        *(_OWORD *)(a1 + 3240) = *(_OWORD *)&Ipv4pRoutingHeaderDemux;
        *(_QWORD *)(a1 + 512) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 664) = v6;
        *(_DWORD *)(a1 + 660) = 2;
        *(_OWORD *)(a1 + 3256) = xmmword_1C019D0E0;
        *(_OWORD *)(a1 + 3272) = xmmword_1C019D0F0;
        *(_OWORD *)(a1 + 3304) = *(_OWORD *)&Ipv4FragmentDemux;
        *(_OWORD *)(a1 + 3288) = xmmword_1C019D100;
        *(_DWORD *)(a1 + 3284) = 2;
        *(_OWORD *)(a1 + 3320) = xmmword_1C019D120;
        *(_OWORD *)(a1 + 3336) = xmmword_1C019D130;
        *(_OWORD *)(a1 + 3752) = *(_OWORD *)IpAhDemux;
        *(_OWORD *)(a1 + 3352) = xmmword_1C019D140;
        *(_DWORD *)(a1 + 3348) = 2;
        *(_OWORD *)(a1 + 3768) = *(_OWORD *)&off_1C019D0A0;
        *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C019D0B0;
        *(_OWORD *)(a1 + 3688) = *(_OWORD *)IpEspDemux;
        *(_OWORD *)(a1 + 3800) = xmmword_1C019D0C0;
        *(_DWORD *)(a1 + 3796) = 2;
        *(_OWORD *)(a1 + 3704) = *(_OWORD *)&off_1C019D060;
        *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C019D070;
        *(_OWORD *)(a1 + 3736) = xmmword_1C019D080;
        *(_DWORD *)(a1 + 3732) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17700), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
