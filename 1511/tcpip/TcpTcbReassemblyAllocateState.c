/*
 * XREFs of TcpTcbReassemblyAllocateState @ 0x1C0052684
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00513B8 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0052158 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00523E0 (TcpTcbReassemblySetDsack.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall TcpTcbReassemblyAllocateState(__int64 a1)
{
  PVOID PoolWithTagPriority; // rax

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
  *(_QWORD *)(a1 + 680) = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225495LL;
  memset(PoolWithTagPriority, 0, 0x38uLL);
  return 0LL;
}
