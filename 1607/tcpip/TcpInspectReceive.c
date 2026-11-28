/*
 * XREFs of TcpInspectReceive @ 0x1C0001CB0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpDelayOrScheduleAck @ 0x1C0001360 (TcpDelayOrScheduleAck.c)
 *     InetInspectReceive @ 0x1C0001DA0 (InetInspectReceive.c)
 *     TcpCovetNetBufferList @ 0x1C00020AC (TcpCovetNetBufferList.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpExpectedReceiveNext @ 0x1C001E43C (TcpExpectedReceiveNext.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00466A0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 */

void TcpInspectReceive(volatile signed __int32 *SpinLock, PKSPIN_LOCK a2, ...)
{
  int v4; // edx
  __int64 v5; // rsi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int16 v9; // ax
  char v10; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v11[15]; // [rsp+41h] [rbp-Fh] BYREF
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF
  va_list va; // [rsp+80h] [rbp+30h]
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF
  va_list va1; // [rsp+88h] [rbp+38h]
  __int64 v16; // [rsp+90h] [rbp+40h]
  __int64 v17; // [rsp+98h] [rbp+48h]
  __int64 v18; // [rsp+A0h] [rbp+50h]
  va_list va2; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  v16 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  v10 = 0;
  v11[0] = 0;
  if ( (int)TcpCovetNetBufferList((_DWORD)SpinLock, (unsigned int)va, (unsigned int)va1, 0, 0LL) >= 0 )
  {
    v5 = v16;
    a2[10] += v16;
    _InterlockedAdd(SpinLock + 26, 1u);
    LOBYTE(v4) = a2 != (PKSPIN_LOCK)(SpinLock + 86);
    v6 = InetInspectReceive(*((_QWORD *)SpinLock + 80), v4, v12, v14, v5, (__int64)&v10, (__int64)v11);
    if ( v10 )
      *((_DWORD *)SpinLock + 147) &= ~0x1000u;
    if ( v6 == 1 )
    {
      v7 = v18;
      a2[10] -= v5;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v5, v17, v7);
LABEL_6:
      TcpDereferenceTcb(SpinLock);
      return;
    }
    if ( !v6 )
    {
      a2[10] -= v5;
      *((_DWORD *)SpinLock + 29) |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      goto LABEL_6;
    }
    if ( v11[0] )
    {
      if ( v5 )
      {
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v5);
        *((_DWORD *)SpinLock + 29) |= 0x800u;
        a2[11] += v5;
        if ( !TcpExpectedReceiveNext(SpinLock) )
          TcpDelayOrScheduleAck(v8, v17, v18, 1);
      }
    }
    else
    {
      v9 = *((_WORD *)a2 + 48);
      if ( v9 != -1 )
        *((_WORD *)a2 + 48) = v9 + 1;
    }
  }
}
