/*
 * XREFs of TcpComputeDelAckTimeoutTcb @ 0x1C000CFD4
 * Callers:
 *     TcpDelayOrScheduleAck @ 0x1C0001360 (TcpDelayOrScheduleAck.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeDelAckTimeoutTcb(__int64 a1)
{
  unsigned int v1; // edx

  if ( (*(_BYTE *)(a1 + 579) & 8) != 0 )
  {
    v1 = 1;
    if ( *(_DWORD *)(a1 + 504) >> 14 > 1u )
      v1 = *(_DWORD *)(a1 + 504) >> 14;
    if ( v1 >= *(unsigned __int16 *)(a1 + 568) )
      return *(unsigned __int16 *)(a1 + 568);
  }
  else
  {
    return *(unsigned __int16 *)(a1 + 568);
  }
  return v1;
}
