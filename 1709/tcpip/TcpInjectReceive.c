/*
 * XREFs of TcpInjectReceive @ 0x1C0127E64
 * Callers:
 *     InetInspectInjectReceive @ 0x1C011D0D0 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C0003C28 (TcpTotalInOrderTcbInput.c)
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpDeliverFinToClient @ 0x1C009B184 (TcpDeliverFinToClient.c)
 *     TcpNetBufferListChainDelay @ 0x1C009FFA0 (TcpNetBufferListChainDelay.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00A8940 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpDelayOrScheduleAck @ 0x1C0127844 (TcpDelayOrScheduleAck.c)
 *     TcpFlushNetBufferLists @ 0x1C0137830 (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  KIRQL v8; // al
  unsigned int LockArray_high; // r12d
  KIRQL v10; // r15
  unsigned __int64 v11; // r8
  KIRQL v12; // cl
  PKSPIN_LOCK v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // r15
  _DWORD *v16; // rcx
  char v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebp
  __int64 v21; // [rsp+20h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+70h] [rbp-88h]
  unsigned int v23; // [rsp+78h] [rbp-80h]
  GUID v26; // [rsp+90h] [rbp-68h] BYREF
  GUID v27; // [rsp+A0h] [rbp-58h] BYREF

  v8 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v8;
  v10 = v8;
  v11 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  v23 = v11;
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x800) != 0 )
    {
      *(_QWORD *)v26.Data4 = 0LL;
      *(_QWORD *)&v26.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_RCV_FAILURE,
        &v26,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
    }
    if ( a5 )
      TcpNetBufferListChainDelay((__int64)a3, (__int64)a4, LockArray_high);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
    v12 = v10;
    goto LABEL_51;
  }
  if ( !a2 || (*((_BYTE *)SpinLock + 602) & 0x10) != 0 )
    v13 = SpinLock + 47;
  else
    v13 = (PKSPIN_LOCK)SpinLock[60];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    *(_QWORD *)v27.Data4 = 0LL;
    *(_QWORD *)&v27.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DELIVERY_INJECTING_DATA,
      &v27,
      SpinLock,
      v13,
      0LL,
      a5,
      0,
      a6,
      0,
      0,
      0,
      0);
    LODWORD(v11) = v23;
  }
  v13[10] -= a6 + a5;
  if ( a6 < 0 )
    v13[9] += a6;
  v14 = v13[11];
  v15 = a6 - v14;
  if ( v14 && a6 > 0 )
  {
    if ( v14 >= a6 )
      v13[11] = v14 - a6;
    else
      v13[11] = 0LL;
  }
  if ( a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverReceive(SpinLock, v13, a3, a4, a5, LockArray_high, v11);
  }
  else
  {
    if ( v15 > 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v21) = a6 - v14;
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_686eb292a7063bbb9010ccedf8a1c35d_Traceguids,
          SpinLock,
          v21);
      }
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v15);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x40) != 0 || (SpinLock[15] & 8) == 0 || TcpTotalInOrderTcbInput(SpinLock) )
      goto LABEL_41;
    if ( v17 >= 0 )
    {
      v18 = *((_DWORD *)SpinLock + 153) >> 1;
      LOBYTE(v18) = (*((_DWORD *)SpinLock + 153) & 2) != 0;
      TcpAcceptFin(v16, v18, 0LL);
    }
    if ( (SpinLock[15] & 2) != 0 || (*((_DWORD *)SpinLock + 29) & 0x100) != 0 )
      goto LABEL_41;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverFinToClient(SpinLock);
  }
  TcpDereferenceTcb((__int64)SpinLock);
LABEL_41:
  if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && a6 + a5 && v15 > 0 )
  {
    v20 = v23;
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v19, LockArray_high, v23, *((unsigned __int16 *)v13 + 48));
      *((_WORD *)v13 + 48) = 0;
    }
  }
  else
  {
    v20 = v23;
  }
  if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushDelay(LockArray_high, v20);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
  }
  v12 = NewIrql;
LABEL_51:
  KeLowerIrql(v12);
}
