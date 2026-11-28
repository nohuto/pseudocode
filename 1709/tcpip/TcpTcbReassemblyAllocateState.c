/*
 * XREFs of TcpTcbReassemblyAllocateState @ 0x1C00AB0F4
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C005D070 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00A8168 (TcpTcbReassemblySetDsack.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall TcpTcbReassemblyAllocateState(__int64 a1)
{
  PVOID PoolWithTagPriority; // rax

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
  *(_QWORD *)(a1 + 704) = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225495LL;
  memset(PoolWithTagPriority, 0, 0x38uLL);
  return 0LL;
}
