/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x1C0123448
 * Callers:
 *     TcpRequestReceive @ 0x1C0007580 (TcpRequestReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

PVOID __fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  PVOID result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x44556354u);
  *(_QWORD *)(a1 + 448) = result;
  if ( result )
  {
    memset(result, 0, 0x68uLL);
    *(_QWORD *)(*(_QWORD *)(a1 + 448) + 64LL) = *(_QWORD *)(a1 + 448) + 40LL;
    return *(PVOID *)(a1 + 448);
  }
  return result;
}
