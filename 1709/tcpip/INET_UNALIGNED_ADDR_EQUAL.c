/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1C00A0DA4
 * Callers:
 *     RawDeliverDatagrams @ 0x1C001406C (RawDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpMatchControlReceive @ 0x1C00A0C18 (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C0180E6C (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
