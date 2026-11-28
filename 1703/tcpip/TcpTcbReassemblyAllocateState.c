/*
 * XREFs of TcpTcbReassemblyAllocateState @ 0x1C00957B0
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00689F4 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0094DBC (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B7614 (TcpTcbReassemblySetDsack.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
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
