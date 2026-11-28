/*
 * XREFs of TcpSelectUrgentTcbDelivery @ 0x1C0123FF8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00466A0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 344;
  if ( (*(_BYTE *)(a1 + 577) & 0x10) == 0 )
    return *(_QWORD *)(a1 + 448);
  return result;
}
