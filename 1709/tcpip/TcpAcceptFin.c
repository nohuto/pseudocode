/*
 * XREFs of TcpAcceptFin @ 0x1C002C2D0
 * Callers:
 *     TcpAllowFin @ 0x1C0003BCC (TcpAllowFin.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     TcpOffloadEventHandler @ 0x1C0134550 (TcpOffloadEventHandler.c)
 * Callees:
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C009D36C (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C009F0F0 (TcpTcbSignalNotificationChannelEvent.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 */

void __fastcall TcpAcceptFin(_DWORD *SpinLock, __int64 a2, _BYTE *a3)
{
  char v4; // di
  bool v6; // zf
  int v7; // r8d
  int v8; // [rsp+28h] [rbp-50h]
  int v9; // [rsp+28h] [rbp-50h]
  _QWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-28h] BYREF

  SpinLock[29] |= 0x80u;
  v4 = a2;
  if ( !(_BYTE)a2 )
    ++SpinLock[86];
  if ( (*((_BYTE *)SpinLock + 610) & 2) == 0 && *((_QWORD *)SpinLock + 4) )
  {
    LOBYTE(a2) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, a2, 0LL, 0LL);
    LOBYTE(v7) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v7, 0, 0LL);
  }
  if ( SpinLock[27] != 4 )
  {
    if ( SpinLock[27] != 5 )
    {
      if ( SpinLock[27] == 6 )
      {
        if ( a3 )
        {
          *a3 = 1;
        }
        else
        {
          TcpCreateTimeWaitTcb((__int64)SpinLock, a2);
          if ( !v4 )
          {
            TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
        }
      }
      return;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v10[1] = 0LL;
      v8 = SpinLock[32];
      v10[0] = SpinLock;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v10, 5, 8, v8, (char)SpinLock);
    }
    SpinLock[27] = 8;
    v6 = v4 == 0;
    goto LABEL_19;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v11[1] = 0LL;
    v9 = SpinLock[32];
    v11[0] = SpinLock;
    McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v11, 4, 7, v9, (char)SpinLock);
  }
  SpinLock[27] = 7;
  if ( !v4 )
  {
    v6 = (*((_BYTE *)SpinLock + 603) & 0x20) == 0;
LABEL_19:
    if ( v6 )
    {
      SpinLock[29] |= 0x8000u;
      LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
      TcpTcbDelay(SpinLock, a2);
    }
  }
}
