/*
 * XREFs of TcpInjectReceive @ 0x1C0123984
 * Callers:
 *     InetInspectInjectReceive @ 0x1C01188F0 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpDelayOrScheduleAck @ 0x1C0001360 (TcpDelayOrScheduleAck.c)
 *     TcpDeliverFinToClient @ 0x1C0001EC8 (TcpDeliverFinToClient.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0002064 (TcpTotalInOrderTcbInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C0002B6C (TcpNetBufferListChainDelay.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00466A0 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C0123FF8 (TcpSelectUrgentTcbDelivery.c)
 *     TcpFlushNetBufferLists @ 0x1C0132EB0 (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  KIRQL v8; // al
  unsigned int LockArray_high; // r12d
  KIRQL v10; // r15
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  KIRQL v13; // cl
  PKSPIN_LOCK v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // rcx
  char v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // ebp
  __int64 v21; // [rsp+20h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+70h] [rbp-88h]
  int v23; // [rsp+78h] [rbp-80h]
  GUID v26; // [rsp+90h] [rbp-68h] BYREF
  GUID v27; // [rsp+A0h] [rbp-58h] BYREF

  v8 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v8;
  v10 = v8;
  v12 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  v23 = v12;
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v11 = 4096LL, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
      {
        if ( (dword_1C01CFF34 & 0x800) != 0 )
        {
          *(_QWORD *)v26.Data4 = 0LL;
          *(_QWORD *)&v26.Data1 = SpinLock;
          Template_ppppqpqqqq(v11, &TCP_TCB_INJECT_RCV_FAILURE, &v26, SpinLock, 0LL, 0LL, 0LL, 0, 0LL, 0, 0, 0, 0);
        }
      }
    }
    if ( a5 )
      TcpNetBufferListChainDelay((__int64)a3, (__int64)a4, LockArray_high);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
    v13 = v10;
    goto LABEL_50;
  }
  if ( a2 )
    v14 = (PKSPIN_LOCK)TcpSelectUrgentTcbDelivery(SpinLock);
  else
    v14 = SpinLock + 43;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v11 = 4096LL, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
      {
        *(_QWORD *)v27.Data4 = 0LL;
        *(_QWORD *)&v27.Data1 = SpinLock;
        Template_ppppqpqqqq(v11, &TCP_DELIVERY_INJECTING_DATA, &v27, SpinLock, v14, 0LL, a5, 0, a6, 0, 0, 0, 0);
        LODWORD(v12) = v23;
      }
    }
  }
  v14[10] -= a6 + a5;
  if ( a6 < 0 )
    v14[9] += a6;
  v15 = v14[11];
  v16 = a6 - v15;
  if ( v15 && a6 > 0 )
  {
    if ( v15 >= a6 )
      v14[11] = v15 - a6;
    else
      v14[11] = 0LL;
  }
  if ( a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverReceive(SpinLock, (__int64)v14, a3, a4, a5, LockArray_high, v12);
  }
  else
  {
    if ( v16 > 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v21) = a6 - v15;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_7ecce6a7f67f332c462d13b06596e004_Traceguids,
          SpinLock,
          v21);
      }
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v16);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
    }
    if ( (SpinLock[15] & 8) == 0 || (*((_DWORD *)SpinLock + 29) & 0x40) != 0 || TcpTotalInOrderTcbInput(SpinLock) )
      goto LABEL_40;
    if ( v18 >= 0 )
      TcpAcceptFin(v17, (*((unsigned __int8 *)SpinLock + 588) >> 1) & 1, 0LL);
    if ( (((SpinLock[15] & 2) == 0) & !_bittest((const signed __int32 *)SpinLock + 29, 8u)) == 0 )
      goto LABEL_40;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverFinToClient(SpinLock);
  }
  TcpDereferenceTcb((__int64)SpinLock);
LABEL_40:
  if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && a6 + a5 && v16 > 0 )
  {
    v20 = v23;
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v19, LockArray_high, v23, *((unsigned __int16 *)v14 + 48));
      *((_WORD *)v14 + 48) = 0;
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
  v13 = NewIrql;
LABEL_50:
  KeLowerIrql(v13);
}
