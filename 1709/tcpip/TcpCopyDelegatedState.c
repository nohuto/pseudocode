/*
 * XREFs of TcpCopyDelegatedState @ 0x1C01333C4
 * Callers:
 *     TcpFailOffload @ 0x1C0133624 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpQueryTimerTcb @ 0x1C00AA6C0 (TcpQueryTimerTcb.c)
 *     TcpCaptureTcbInput @ 0x1C01378F8 (TcpCaptureTcbInput.c)
 */

__int64 __fastcall TcpCopyDelegatedState(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v7; // r9
  int v8; // eax
  int TimerTcb; // eax
  int v10; // r8d
  int v11; // ecx
  int v12; // eax
  int i; // ecx
  char v14; // al
  __int64 result; // rax

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)a2 = 128;
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 344);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a1 + 148);
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 196);
  *(_WORD *)(a2 + 56) = *(_DWORD *)(a1 + 528) >> 10;
  *(_WORD *)(a2 + 58) = *(_DWORD *)(a1 + 532) >> 10;
  *(_BYTE *)(a2 + 76) = *(_BYTE *)(a1 + 160);
  *(_BYTE *)(a2 + 77) = *(_BYTE *)(a1 + 561);
  v7 = MicrosecondCount / 0x3E8;
  if ( (*(_BYTE *)(a1 + 600) & 7) == 2 )
  {
    v8 = *(_DWORD *)(a1 + 216);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 308LL) & 0x3C000) == 0x8000 )
      *(_DWORD *)(a2 + 120) = v8;
    else
      *(_DWORD *)(a2 + 48) += v8;
  }
  if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 536);
    *(_DWORD *)(a2 + 64) = v7 - *(_DWORD *)(a1 + 540);
    *(_DWORD *)(a2 + 68) = v7 + *(_DWORD *)(a1 + 544);
  }
  TimerTcb = TcpQueryTimerTcb(a1, 0, v7);
  *(_BYTE *)(a2 + 88) = *(_BYTE *)(a1 + 560);
  *(_DWORD *)(a2 + 92) = TimerTcb;
  v11 = *(_DWORD *)(a1 + 556);
  *(_DWORD *)(a2 + 72) = v11;
  if ( TimerTcb != -1 )
    *(_DWORD *)(a2 + 72) = v11 - TimerTcb;
  if ( (*(_BYTE *)(a1 + 602) & 8) != 0 )
  {
    v12 = TcpQueryTimerTcb(a1, 4, v10);
    *(_BYTE *)(a2 + 80) = *(_BYTE *)(a1 + 562);
    *(_DWORD *)(a2 + 84) = v12;
  }
  if ( a3 )
    *(_QWORD *)(a2 + 112) = 0LL;
  else
    *(_QWORD *)(a2 + 112) = TcpCaptureTcbInput(a1);
  for ( i = 0; i < 6; ++i )
  {
    v14 = i;
    result = v14 & 0x7F;
    *(_DWORD *)(a1 + 4 * result + 812) = 0;
  }
  return result;
}
