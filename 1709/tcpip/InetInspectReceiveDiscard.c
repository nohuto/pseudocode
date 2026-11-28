/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C009F81C
 * Callers:
 *     UdpBeginDelivery @ 0x1C0065378 (UdpBeginDelivery.c)
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 *     TcpValidateReceive @ 0x1C009357C (TcpValidateReceive.c)
 *     UdpDiscardDatagrams @ 0x1C00AAD54 (UdpDiscardDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     WfpInTransportShimV6Discard @ 0x1C0066BDC (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C007C9C8 (WfpInTransportShimV4Discard.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqbqbqq @ 0x1C011D908 (McTemplateK0qqqbqbqq.c)
 */

__int64 __fastcall InetInspectReceiveDiscard(
        unsigned __int16 a1,
        unsigned int a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  unsigned int v11; // esi
  __int64 result; // rax
  UCHAR v13; // al
  int v14; // r8d
  _BYTE v15[128]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v16[128]; // [rsp+E0h] [rbp-B8h] BYREF

  v11 = *(_DWORD *)(a5 + 48) - a6;
  if ( (dword_1C01F6F34 & 0x20000) != 0 )
  {
    memset(v16, 0, sizeof(v16));
    memset(v15, 0, sizeof(v15));
    InetSetSockAddr(
      a1,
      0,
      (__int64)v16,
      **(__int128 ***)(*(_QWORD *)(a5 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
      a3);
    InetSetSockAddr(a1, 0, (__int64)v15, *(__int128 **)(a5 + 24), *(_DWORD *)(a5 + 20), a4);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
    {
      v13 = SOCKADDR_SIZE(a1);
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v13,
        v14,
        a2,
        a1,
        v13,
        (__int64)v16,
        v13,
        (__int64)v15,
        a7,
        1);
    }
  }
  result = a1;
  if ( a1 == 2 )
    return WfpInTransportShimV4Discard(
             *(_QWORD *)(a5 + 32),
             *(unsigned int **)(a5 + 24),
             a2,
             a3,
             a4,
             *(_BYTE *)(a5 + 16) & 1,
             v11,
             a6,
             *(_QWORD *)(a5 + 56),
             *(_DWORD *)(a5 + 64),
             *(_QWORD *)(a5 + 8),
             a7);
  if ( a1 == 23 )
    return WfpInTransportShimV6Discard(
             *(_QWORD *)(a5 + 32),
             *(_QWORD *)(a5 + 24),
             a2,
             a3,
             a4,
             *(_BYTE *)(a5 + 16) & 1,
             v11,
             a6,
             *(_QWORD *)(a5 + 56),
             *(_DWORD *)(a5 + 64),
             *(_QWORD *)(a5 + 8),
             a7);
  return result;
}
