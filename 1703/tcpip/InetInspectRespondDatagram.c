/*
 * XREFs of InetInspectRespondDatagram @ 0x1C005A1A0
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C013001C (TcpDiscardReceive.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x1C00594DC (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C005A3D0 (WfpInTransportShimV4Discard.c)
 */

__int64 __fastcall InetInspectRespondDatagram(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        int a7)
{
  __int64 result; // rax
  int v8; // r8d

  result = 1LL;
  v8 = *(_DWORD *)(a6 + 48) - a7;
  if ( a2 == 2 )
    return WfpInTransportShimV4Discard(
             *(_QWORD *)(a6 + 32),
             *(_QWORD *)(a6 + 24),
             6,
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
