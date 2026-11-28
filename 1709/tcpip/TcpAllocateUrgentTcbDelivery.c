/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x1C012775C
 * Callers:
 *     TcpRequestReceive @ 0x1C005B850 (TcpRequestReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

PVOID __fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  PVOID result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x44556354u);
  *(_QWORD *)(a1 + 480) = result;
  if ( result )
  {
    memset(result, 0, 0x68uLL);
    *(_QWORD *)(*(_QWORD *)(a1 + 480) + 64LL) = *(_QWORD *)(a1 + 480) + 40LL;
    return *(PVOID *)(a1 + 480);
  }
  return result;
}
