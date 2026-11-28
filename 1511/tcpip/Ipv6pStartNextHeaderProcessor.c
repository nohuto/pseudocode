/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C00A32F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C00A36D4 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C00A371C (IppInitializeReassembler.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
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
    IppInitializeSessionState(&MldSessionState);
    word_1C01BA508 = 1;
    word_1C01BA514 = 8;
    qword_1C01BA518 = (__int64)&MldHopByHopOption;
    memset(&EndpointSessionState, 0, 0x28uLL);
    EndpointSessionState = (__int64)&MldSessionState;
    *(_OWORD *)(a1 + 496) = *(_OWORD *)Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3144) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 512) = *(_OWORD *)&off_1C018FF70;
    *(_OWORD *)(a1 + 528) = *(_OWORD *)&off_1C018FF80;
    *(_OWORD *)(a1 + 3248) = *(_OWORD *)Ipv6pRoutingHeaderDemux;
    *(_OWORD *)(a1 + 544) = xmmword_1C018FF90;
    *(_DWORD *)(a1 + 540) = 2;
    *(_OWORD *)(a1 + 3264) = *(_OWORD *)&off_1C018FEF0;
    *(_OWORD *)(a1 + 3280) = *(_OWORD *)&off_1C018FF00;
    *(_OWORD *)(a1 + 3312) = *(_OWORD *)Ipv6FragmentDemux;
    *(_OWORD *)(a1 + 3296) = xmmword_1C018FF10;
    *(_DWORD *)(a1 + 3292) = 2;
    *(_OWORD *)(a1 + 3328) = *(_OWORD *)&off_1C018FFB0;
    *(_OWORD *)(a1 + 3344) = xmmword_1C018FFC0;
    *(_OWORD *)(a1 + 3696) = *(_OWORD *)IpEspDemux;
    *(_OWORD *)(a1 + 3360) = xmmword_1C018FFD0;
    *(_DWORD *)(a1 + 3356) = 2;
    *(_OWORD *)(a1 + 3712) = *(_OWORD *)&off_1C018FDB0;
    *(_OWORD *)(a1 + 3728) = *(_OWORD *)&off_1C018FDC0;
    *(_OWORD *)(a1 + 3760) = *(_OWORD *)IpAhDemux;
    *(_OWORD *)(a1 + 3744) = xmmword_1C018FDD0;
    *(_DWORD *)(a1 + 3740) = 2;
    *(_OWORD *)(a1 + 3776) = *(_OWORD *)&off_1C018FDF0;
    *(_OWORD *)(a1 + 3792) = *(_OWORD *)&off_1C018FE00;
    *(_OWORD *)(a1 + 4272) = *(_OWORD *)&Ipv6pNoHeaderDemux;
    *(_OWORD *)(a1 + 3808) = xmmword_1C018FE10;
    *(_DWORD *)(a1 + 3804) = 2;
    *(_OWORD *)(a1 + 4288) = xmmword_1C018FEB0;
    *(_OWORD *)(a1 + 4304) = xmmword_1C018FEC0;
    *(_OWORD *)(a1 + 4320) = xmmword_1C018FED0;
    *(_DWORD *)(a1 + 4316) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               23,
               2,
               58,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01B92D8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4208) = *(_OWORD *)&Icmpv6Demux;
      *(_OWORD *)(a1 + 4224) = xmmword_1C01B92B0;
      *(_OWORD *)(a1 + 4240) = xmmword_1C01B92C0;
      v6 = unk_1C01B92D0;
      *(_OWORD *)(a1 + 4336) = *(_OWORD *)Ipv6pDestinationOptionsDemux;
      *(_OWORD *)(a1 + 4256) = v6;
      *(_DWORD *)(a1 + 4252) = 2;
      *(_OWORD *)(a1 + 4352) = *(_OWORD *)&off_1C018FF30;
      *(_OWORD *)(a1 + 4368) = xmmword_1C018FF40;
      *(_OWORD *)(a1 + 4384) = xmmword_1C018FF50;
      *(_DWORD *)(a1 + 4380) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17500), 0x100u);
      return 0LL;
    }
  }
  return result;
}
