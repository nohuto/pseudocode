/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C0127844
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C009FC60 (TcpInspectReceive.c)
 *     TcpInjectFin @ 0x1C0127BA4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // edi
  bool v8; // zf
  char v9; // al
  int v10; // ecx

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
LABEL_8:
    if ( !v4 )
      goto LABEL_11;
  }
  if ( v9 != *(_BYTE *)(a1 + 595) )
  {
    if ( v9 == 1 )
      TcpStartTimerTcbAndTraceInternal(a1, 2, *(unsigned __int16 *)(a1 + 592), a3, a2, 2);
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 116) |= 0x8000u;
  TcpTcbDelay(a1, a2);
LABEL_11:
  if ( v4 )
  {
    v10 = *(unsigned __int8 *)(a1 + 168);
    if ( (unsigned int)(v4 + v10) <= 0xFF )
      *(_BYTE *)(a1 + 168) = v4 + v10;
    else
      *(_BYTE *)(a1 + 168) = -1;
  }
}
