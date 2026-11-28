/*
 * XREFs of TcpInjectReceive @ 0x1C0122DF8
 * Callers:
 *     InetInspectInjectReceive @ 0x1C0116F10 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpTotalInOrderTcbInput @ 0x1C000170C (TcpTotalInOrderTcbInput.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpDelayOrScheduleAck @ 0x1C0077208 (TcpDelayOrScheduleAck.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00B87D4 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     TcpFlushNetBufferLists @ 0x1C0130FB8 (TcpFlushNetBufferLists.c)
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
  _DWORD *v17; // rcx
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
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v11 = 512LL, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        if ( (dword_1C01E4FD4 & 0x800) != 0 )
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
    goto LABEL_51;
  }
  if ( !a2 || (*((_BYTE *)SpinLock + 602) & 0x10) != 0 )
    v14 = SpinLock + 47;
  else
    v14 = (PKSPIN_LOCK)SpinLock[60];
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v11 = 512LL, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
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
    TcpDeliverReceive(SpinLock, v14, a3, a4, a5, LockArray_high, v12);
  }
  else
  {
    if ( v16 > 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v21) = a6 - v15;
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_686eb292a7063bbb9010ccedf8a1c35d_Traceguids,
          SpinLock,
          v21);
      }
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v16);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x40) != 0 || (SpinLock[15] & 8) == 0 || TcpTotalInOrderTcbInput(SpinLock) )
      goto LABEL_41;
    if ( v18 >= 0 )
      TcpAcceptFin(v17, (*((unsigned __int8 *)SpinLock + 612) >> 1) & 1, 0LL);
    if ( (SpinLock[15] & 2) != 0 || (*((_DWORD *)SpinLock + 29) & 0x100) != 0 )
      goto LABEL_41;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverFinToClient(SpinLock);
  }
  TcpDereferenceTcb((__int64)SpinLock);
LABEL_41:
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
LABEL_51:
  KeLowerIrql(v13);
}
