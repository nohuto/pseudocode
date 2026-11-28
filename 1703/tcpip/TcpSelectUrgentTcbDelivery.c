/*
 * XREFs of TcpSelectUrgentTcbDelivery @ 0x1C0123458
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 376;
  if ( (*(_BYTE *)(a1 + 602) & 0x10) == 0 )
    return *(_QWORD *)(a1 + 480);
  return result;
}
