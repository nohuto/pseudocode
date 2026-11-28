/*
 * XREFs of IPSecFindDuplicateOutboundSA @ 0x1C01F66F4
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01F55B0 (IPSecAddOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     IPSecRefOffloadParams @ 0x1C01E943C (IPSecRefOffloadParams.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C01E99A0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C01F8124 (IPsecIsResponderImpersonationSa.c)
 */

void __fastcall IPSecFindDuplicateOutboundSA(__int64 a1, __int64 a2, volatile signed __int32 **a3)
{
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _BYTE v15[256]; // [rsp+20h] [rbp-E0h] BYREF

  memset(&v15[4], 0, 0xFCuLL);
  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_OWORD *)(a1 + 104);
  *(_DWORD *)&v15[144] |= 1u;
  v8 = *(_OWORD *)(a1 + 120);
  *(_QWORD *)&v15[64] = v6;
  LODWORD(v6) = *(_DWORD *)(a2 + 464);
  *(_OWORD *)v15 = v7;
  v9 = *(_OWORD *)(a1 + 136);
  *(_DWORD *)&v15[184] = 1;
  *(_OWORD *)&v15[16] = v8;
  v10 = *(_OWORD *)(a1 + 152);
  *(_DWORD *)&v15[76] = v6 | 0x100000;
  *(_OWORD *)&v15[32] = v9;
  v11 = *(_OWORD *)(a2 + 224);
  *(_OWORD *)&v15[48] = v10;
  v12 = *(_OWORD *)(a2 + 240);
  *(_OWORD *)&v15[88] = v11;
  v13 = *(_OWORD *)(a2 + 256);
  *(_OWORD *)&v15[104] = v12;
  *(_QWORD *)&v12 = *(_QWORD *)(a2 + 272);
  *(_OWORD *)&v15[120] = v13;
  *(_QWORD *)&v15[136] = v12;
  if ( (unsigned int)IPsecIsResponderImpersonationSa(a2 + 224) )
    *(_QWORD *)&v15[152] = *(_QWORD *)(a2 + 320);
  v14 = *(_OWORD *)(a2 + 352);
  *(_OWORD *)&v15[160] = *(_OWORD *)(a2 + 336);
  *(_OWORD *)&v15[240] = v14;
  if ( IPSecLookupSaByIPAddresesAndFilter((__int64)v15, 1u, a3) )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids,
        *a3,
        *(_QWORD *)v15);
    }
    IPSecRefOffloadParams(16LL, *a3);
  }
}
