/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C007C104
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C005DB10 (UdpReceiveDatagrams.c)
 *     UdpBeginDelivery @ 0x1C005F230 (UdpBeginDelivery.c)
 *     TcpValidateReceive @ 0x1C006BC40 (TcpValidateReceive.c)
 *     UdpDiscardDatagrams @ 0x1C012FB74 (UdpDiscardDatagrams.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     WfpInTransportShimV4Discard @ 0x1C005F538 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C005FAC4 (WfpInTransportShimV6Discard.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_qqqbqbqq @ 0x1C0114458 (Template_qqqbqbqq.c)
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
  _WORD v15[64]; // [rsp+60h] [rbp-138h] BYREF
  _WORD v16[64]; // [rsp+E0h] [rbp-B8h] BYREF

  v11 = *(_DWORD *)(a5 + 48) - a6;
  if ( (dword_1C01BECB4 & 0x20000) != 0 )
  {
    memset(v16, 0, sizeof(v16));
    memset(v15, 0, sizeof(v15));
    InetSetSockAddr(
      a1,
      0,
      (__int64)v16,
      **(const IN_ADDR ***)(*(_QWORD *)(a5 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
      a3);
    InetSetSockAddr(a1, 0, (__int64)v15, *(const IN_ADDR **)(a5 + 24), *(_DWORD *)(a5 + 20), a4);
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
    {
      v13 = SOCKADDR_SIZE(a1);
      Template_qqqbqbqq((unsigned int)v16, v13, v14, a2, a1, v13, (__int64)v16, v13, (__int64)v15, a7, 1);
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
