/*
 * XREFs of TcpFinAcknowledged @ 0x1C0136B8C
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C0134430 (TcpOffloadDisconnectRequestComplete.c)
 * Callees:
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpEndProbeTcbSend @ 0x1C009E16C (TcpEndProbeTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0125440 (TcpLastAckToClosedStateTcb.c)
 */

bool __fastcall TcpFinAcknowledged(unsigned __int16 *SpinLock, _BYTE *a2)
{
  int v2; // eax
  int v4; // eax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int16 v7; // ax
  int v9; // [rsp+28h] [rbp-40h]
  GUID v10; // [rsp+40h] [rbp-28h] BYREF

  *((_DWORD *)SpinLock + 153) &= ~0x800u;
  v2 = *((_DWORD *)SpinLock + 27);
  if ( v2 != 5 )
  {
    if ( v2 == 8 )
    {
      *((_DWORD *)SpinLock + 29) &= ~0x10000u;
      if ( a2 )
      {
        *a2 = 1;
        return 1;
      }
      TcpCreateTimeWaitTcb((__int64)SpinLock, 0);
    }
    else
    {
      if ( v2 != 9 )
        return 1;
      TcpLastAckToClosedStateTcb((__int64)SpinLock);
    }
    TcpDisconnectTcbComplete(SpinLock, 0);
    return 0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    *(_QWORD *)v10.Data4 = 0LL;
    v9 = *((_DWORD *)SpinLock + 32);
    *(_QWORD *)&v10.Data1 = SpinLock;
    McTemplateK0qqqp(&MICROSOFT_TCPIP_PROVIDER_Context, (__int64)a2, &v10, 5, 6, v9, (char)SpinLock);
  }
  *((_DWORD *)SpinLock + 29) &= ~0x10000u;
  v4 = *((_DWORD *)SpinLock + 153);
  *((_DWORD *)SpinLock + 27) = 6;
  if ( (v4 & 2) != 0 )
  {
    v7 = SpinLock[60];
    if ( (v7 & 0x20) != 0 )
      SpinLock[60] = v7 & 0xFFDF;
  }
  else
  {
    if ( (SpinLock[60] & 0x20) != 0 )
      TcpEndProbeTcbSend((__int64)SpinLock);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal(
      (__int64)SpinLock,
      0,
      1000 * *(_DWORD *)(*((_QWORD *)SpinLock + 2) + 180LL),
      MicrosecondCount / 0x3E8,
      LockArray_high,
      0);
  }
  TcpDisconnectTcbComplete(SpinLock, 0);
  return (*((_DWORD *)SpinLock + 29) & 4) != 0;
}
