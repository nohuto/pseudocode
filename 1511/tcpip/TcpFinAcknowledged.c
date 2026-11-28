/*
 * XREFs of TcpFinAcknowledged @ 0x1C012B870
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C01292C0 (TcpOffloadDisconnectRequestComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDisconnectTcbComplete @ 0x1C007AD00 (TcpDisconnectTcbComplete.c)
 *     TcpEndProbeTcbSend @ 0x1C00AE7E0 (TcpEndProbeTcbSend.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qqqp @ 0x1C011CD40 (Template_qqqp.c)
 */

char __fastcall TcpFinAcknowledged(__int64 SpinLock, _BYTE *a2)
{
  int v2; // eax
  PKSPIN_LOCK v3; // rdi
  int v4; // eax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int16 v7; // ax
  int v8; // eax
  int v10; // [rsp+28h] [rbp-40h]
  GUID v11; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(SpinLock + 580) &= ~0x800u;
  v2 = *(_DWORD *)(SpinLock + 108);
  v3 = (PKSPIN_LOCK)SpinLock;
  if ( v2 != 5 )
  {
    if ( v2 == 8 )
    {
      *(_DWORD *)(SpinLock + 116) &= ~0x10000u;
      if ( a2 )
      {
        *a2 = 1;
LABEL_17:
        LOBYTE(v8) = 1;
        return v8;
      }
      TcpCreateTimeWaitTcb(SpinLock, 0);
    }
    else
    {
      if ( v2 != 9 )
        goto LABEL_17;
      TcpLastAckToClosedStateTcb(SpinLock);
    }
    TcpDisconnectTcbComplete((unsigned __int16 *)v3, 0);
    LOBYTE(v8) = 0;
    return v8;
  }
  if ( dword_1C01B8064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (SpinLock = 4096LL, (*((_WORD *)v3 + 289) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        *(_QWORD *)v11.Data4 = 0LL;
        v10 = *((_DWORD *)v3 + 32);
        *(_QWORD *)&v11.Data1 = v3;
        Template_qqqp(SpinLock, (__int64)a2, &v11, 5, 6, v10, (char)v3);
      }
    }
  }
  *((_DWORD *)v3 + 29) &= ~0x10000u;
  v4 = *((_DWORD *)v3 + 145);
  *((_DWORD *)v3 + 27) = 6;
  if ( (v4 & 2) != 0 )
  {
    v7 = *((_WORD *)v3 + 60);
    if ( (v7 & 0x20) != 0 )
      *((_WORD *)v3 + 60) = v7 & 0xFFDF;
  }
  else
  {
    if ( (v3[15] & 0x20) != 0 )
      TcpEndProbeTcbSend((__int64)v3);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal(
      (__int64)v3,
      0,
      1000 * *(_DWORD *)(v3[2] + 180),
      MicrosecondCount / 0x3E8,
      LockArray_high,
      0);
  }
  TcpDisconnectTcbComplete((unsigned __int16 *)v3, 0);
  return (*((unsigned __int8 *)v3 + 116) >> 2) & 1;
}
