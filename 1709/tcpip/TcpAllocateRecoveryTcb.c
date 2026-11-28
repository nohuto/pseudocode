/*
 * XREFs of TcpAllocateRecoveryTcb @ 0x1C00A1968
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C0121294 (TcpRestartTcbSend.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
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
