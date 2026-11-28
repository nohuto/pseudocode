/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C0078E90
 * Callers:
 *     UdpBeginDelivery @ 0x1C001B804 (UdpBeginDelivery.c)
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0037B80 (UdpDeliverDatagrams.c)
 *     TcpValidateReceive @ 0x1C003F180 (TcpValidateReceive.c)
 *     UdpDiscardDatagrams @ 0x1C0137B98 (UdpDiscardDatagrams.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     WfpInTransportShimV4Discard @ 0x1C00354C4 (WfpInTransportShimV4Discard.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     WfpInTransportShimV6Discard @ 0x1C0078FD8 (WfpInTransportShimV6Discard.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqbqbqq @ 0x1C0118E84 (Template_qqqbqbqq.c)
 */

__int64 __fastcall InetInspectReceiveDiscard(
        unsigned __int16 a1,
        unsigned int a2,
        unsigned __int16 a3,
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
  if ( (dword_1C01CFF34 & 0x20000) != 0 )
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
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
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
