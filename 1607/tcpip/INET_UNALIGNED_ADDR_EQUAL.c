/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1C0038DF8
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0037B80 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     RawDeliverDatagrams @ 0x1C0081398 (RawDeliverDatagrams.c)
 *     TcpMatchControlReceive @ 0x1C00B76EC (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
