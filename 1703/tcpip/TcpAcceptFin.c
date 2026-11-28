/*
 * XREFs of TcpAcceptFin @ 0x1C00015A8
 * Callers:
 *     TcpAllowFin @ 0x1C000154C (TcpAllowFin.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpInjectReceive @ 0x1C0122DF8 (TcpInjectReceive.c)
 *     TcpOffloadEventHandler @ 0x1C012DE50 (TcpOffloadEventHandler.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C00011BC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00A91E8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 */

void __fastcall TcpAcceptFin(_DWORD *SpinLock, __int64 a2, _BYTE *a3)
{
  char v4; // di
  int v6; // ecx
  bool v7; // zf
  int v8; // ecx
  int v9; // r8d
  int v10; // [rsp+28h] [rbp-50h]
  int v11; // [rsp+28h] [rbp-50h]
  _QWORD v12[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-28h] BYREF

  SpinLock[29] |= 0x80u;
  v4 = a2;
  if ( !(_BYTE)a2 )
    ++SpinLock[86];
  if ( (*((_BYTE *)SpinLock + 610) & 2) == 0 && *((_QWORD *)SpinLock + 4) )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    LOBYTE(v9) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v9, 0, 0LL);
  }
  v6 = SpinLock[27] - 4;
  if ( SpinLock[27] == 4 )
  {
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v6 = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v13[1] = 0LL;
          v11 = SpinLock[32];
          v13[0] = SpinLock;
          Template_qqqp(v6, (_BYTE)a2, (unsigned int)v13, 4, 7, v11, (char)SpinLock);
        }
      }
    }
    SpinLock[27] = 7;
    if ( !v4 )
    {
      v7 = (*((_BYTE *)SpinLock + 603) & 0x10) == 0;
LABEL_13:
      if ( v7 )
      {
        SpinLock[29] |= 0x8000u;
        LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpTcbDelay(SpinLock, a2);
      }
    }
  }
  else
  {
    v8 = SpinLock[27] - 5;
    if ( SpinLock[27] == 5 )
    {
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v8 = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v12[1] = 0LL;
            v10 = SpinLock[32];
            v12[0] = SpinLock;
            Template_qqqp(v8, (_BYTE)a2, (unsigned int)v12, 5, 8, v10, (char)SpinLock);
          }
        }
      }
      SpinLock[27] = 8;
      v7 = v4 == 0;
      goto LABEL_13;
    }
    if ( SpinLock[27] == 6 )
    {
      if ( a3 )
      {
        *a3 = 1;
      }
      else
      {
        TcpCreateTimeWaitTcb(SpinLock);
        if ( !v4 )
        {
          TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
      }
    }
  }
}
