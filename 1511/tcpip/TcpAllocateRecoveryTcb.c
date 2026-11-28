/*
 * XREFs of TcpAllocateRecoveryTcb @ 0x1C01163F0
 * Callers:
 *     TcpRestartTcbSend @ 0x1C0116A1C (TcpRestartTcbSend.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall TcpAllocateRecoveryTcb(__int64 a1)
{
  PVOID PoolWithTag; // rax

  if ( !*(_QWORD *)(a1 + 688) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x65526354u);
    *(_QWORD *)(a1 + 688) = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      **(_DWORD **)(a1 + 688) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) = *(_DWORD *)(a1 + 124);
    }
  }
  return *(_QWORD *)(a1 + 688);
}
