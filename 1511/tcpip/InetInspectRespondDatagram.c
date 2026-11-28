/*
 * XREFs of InetInspectRespondDatagram @ 0x1C0113F74
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C012B4B0 (TcpDiscardReceive.c)
 * Callees:
 *     WfpInTransportShimV4Discard @ 0x1C005F538 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C005FAC4 (WfpInTransportShimV6Discard.c)
 */

__int64 __fastcall InetInspectRespondDatagram(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 result; // rax
  unsigned int v8; // r8d

  result = 1LL;
  v8 = *(_DWORD *)(a6 + 48) - a7;
  if ( a2 == 2 )
    return WfpInTransportShimV4Discard(
             *(_QWORD *)(a6 + 32),
             *(unsigned int **)(a6 + 24),
             6u,
             a4,
             a5,
             *(_BYTE *)(a6 + 16) & 1,
             v8,
             a7,
             *(_QWORD *)(a6 + 56),
             *(_DWORD *)(a6 + 64),
             *(_QWORD *)(a6 + 8),
             4);
  if ( a2 == 23 )
    return WfpInTransportShimV6Discard(
             *(_QWORD *)(a6 + 32),
             *(_QWORD *)(a6 + 24),
             6u,
             a4,
             a5,
             *(_BYTE *)(a6 + 16) & 1,
             v8,
             a7,
             *(_QWORD *)(a6 + 56),
             *(_DWORD *)(a6 + 64),
             *(_QWORD *)(a6 + 8),
             4);
  return result;
}
