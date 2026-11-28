/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1C00794D0
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     RawDeliverDatagrams @ 0x1C00A66CC (RawDeliverDatagrams.c)
 *     TcpMatchControlReceive @ 0x1C00BBC44 (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C01759AC (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
