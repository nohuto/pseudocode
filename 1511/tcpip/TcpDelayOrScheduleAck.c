/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C006EAAC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C00546D8 (TcpInspectReceive.c)
 *     TcpInjectFin @ 0x1C011D364 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeDelAckTimeoutTcb @ 0x1C0070A64 (TcpComputeDelAckTimeoutTcb.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v5; // ebp
  unsigned int v6; // esi
  bool v8; // zf
  char v9; // al
  int v10; // eax
  int v11; // ecx
  int v12; // ecx

  if ( !(_DWORD)a4 )
    return;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  while ( 1 )
  {
    --v4;
    v8 = (*(_BYTE *)(a1 + 172))++ == 0xFF;
    v9 = *(_BYTE *)(a1 + 172);
    if ( !v8 )
      break;
    *(_BYTE *)(a1 + 172) = -1;
LABEL_8:
    if ( !v4 )
      goto LABEL_11;
  }
  if ( v9 != *(_BYTE *)(a1 + 563) )
  {
    if ( v9 == 1 )
    {
      v10 = TcpComputeDelAckTimeoutTcb(a1, a2, a3, a4);
      TcpStartTimerTcbAndTraceInternal(v11, 2, v10, v5, v6, 2);
    }
    goto LABEL_8;
  }
  *(_WORD *)(a1 + 578) |= 4u;
  *(_DWORD *)(a1 + 116) |= 0x8000u;
  TcpTcbDelay(a1, v6);
LABEL_11:
  if ( v4 )
  {
    v12 = *(unsigned __int8 *)(a1 + 172);
    if ( (unsigned int)(v4 + v12) <= 0xFF )
      *(_BYTE *)(a1 + 172) = v4 + v12;
    else
      *(_BYTE *)(a1 + 172) = -1;
  }
}
