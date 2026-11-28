/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C0001360
 * Callers:
 *     TcpInspectReceive @ 0x1C0001CB0 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpInjectFin @ 0x1C01236D8 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     TcpComputeDelAckTimeoutTcb @ 0x1C000CFD4 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, int a3, int a4)
{
  int v4; // edi
  bool v8; // zf
  char v9; // al
  int v10; // eax
  int v11; // ecx
  int v12; // ecx

  if ( !a4 )
    return;
  v4 = a4;
  while ( 1 )
  {
    --v4;
    v8 = (*(_BYTE *)(a1 + 168))++ == 0xFF;
    v9 = *(_BYTE *)(a1 + 168);
    if ( !v8 )
      break;
    *(_BYTE *)(a1 + 168) = -1;
LABEL_10:
    if ( !v4 )
      goto LABEL_11;
  }
  if ( v9 != *(_BYTE *)(a1 + 571) )
  {
    if ( v9 == 1 )
    {
      v10 = TcpComputeDelAckTimeoutTcb(a1);
      TcpStartTimerTcbAndTraceInternal(v11, 2, v10, a3, a2, 2);
    }
    goto LABEL_10;
  }
  *(_WORD *)(a1 + 586) |= 4u;
  *(_DWORD *)(a1 + 116) |= 0x8000u;
  TcpTcbDelay(a1, a2);
LABEL_11:
  if ( v4 )
  {
    v12 = *(unsigned __int8 *)(a1 + 168);
    if ( (unsigned int)(v4 + v12) > 0xFF )
      *(_BYTE *)(a1 + 168) = -1;
    else
      *(_BYTE *)(a1 + 168) = v4 + v12;
  }
}
