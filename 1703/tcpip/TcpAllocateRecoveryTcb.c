/*
 * XREFs of TcpAllocateRecoveryTcb @ 0x1C00B95F8
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRestartTcbSend @ 0x1C011A1C0 (TcpRestartTcbSend.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall TcpAllocateRecoveryTcb(__int64 a1)
{
  PVOID PoolWithTag; // rax

  if ( !*(_QWORD *)(a1 + 712) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    *(_QWORD *)(a1 + 712) = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      **(_DWORD **)(a1 + 712) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL) = *(_DWORD *)(a1 + 124);
    }
  }
  return *(_QWORD *)(a1 + 712);
}
