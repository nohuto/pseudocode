/*
 * XREFs of TcpSelectUrgentTcbDelivery @ 0x1C011DC58
 * Callers:
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 344;
  if ( (*(_BYTE *)(a1 + 569) & 0x10) == 0 )
    return *(_QWORD *)(a1 + 448);
  return result;
}
