/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C00074F0
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C0001008 (TcpFlushRequestReceive.c)
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C0007700 (InetTraceBasicData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     OlmCanNotify @ 0x1C01248D0 (OlmCanNotify.c)
 *     OlmNotifyReceiveComplete @ 0x1C01250D0 (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpFlushTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  KSPIN_LOCK v3; // rax
  PKSPIN_LOCK v4; // r15
  unsigned int v6; // r12d
  bool v8; // cl
  int v9; // eax
  KSPIN_LOCK v10; // r14
  __int64 v11; // rbp
  __int64 v12; // r13
  KSPIN_LOCK v13; // rsi
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-C8h]
  int v17; // [rsp+38h] [rbp-B0h]
  int v18; // [rsp+40h] [rbp-A8h]
  __int64 v19; // [rsp+40h] [rbp-A8h]
  _QWORD v21[2]; // [rsp+78h] [rbp-70h] BYREF
  _QWORD v22[2]; // [rsp+88h] [rbp-60h] BYREF
  char v23; // [rsp+98h] [rbp-50h] BYREF

  LODWORD(v3) = SpinLock[29];
  v4 = (PKSPIN_LOCK)(SpinLock + 94);
  v6 = 0;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 94) )
  {
    v8 = (v3 & 0x800000) != 0;
  }
  else
  {
    if ( (v3 & 0x1000000) != 0 )
      goto LABEL_35;
    v8 = 0;
  }
  if ( !v8 )
  {
    if ( a2[1] )
    {
      if ( a2 == v4 )
        v9 = v3 | 0x800000;
      else
        v9 = v3 | 0x1000000;
      SpinLock[29] = v9;
      v23 = 0;
      *a2 = (KSPIN_LOCK)&v23;
      do
      {
        v10 = a2[1];
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v4 )
        {
          SpinLock[206] = 0;
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v21[1] = 0LL;
            v21[0] = SpinLock;
            Template_pqq(512, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v21, (_DWORD)SpinLock, 3, 0);
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        v11 = 0LL;
        v12 = 0LL;
        do
        {
          v13 = v10;
          v10 = *(_QWORD *)(v10 + 72);
          v14 = *(_QWORD *)(v13 + 48);
          if ( v14 )
            v11 += v14;
          else
            v6 = a3;
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          {
            v22[1] = 0LL;
            v19 = *(_QWORD *)(v13 + 40);
            v22[0] = SpinLock;
            Template_ppppqpqqqq(
              v14,
              (unsigned int)&TCP_DELIVERY_FLUSH,
              (unsigned int)v22,
              (_DWORD)SpinLock,
              (char)a2,
              v13,
              v14,
              0,
              v19,
              v6,
              0,
              0,
              0);
          }
          v12 += *(_QWORD *)(v13 + 40);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v13)(
            *(_QWORD *)(v13 + 8),
            v6,
            *(_QWORD *)(v13 + 48),
            *(_QWORD *)(v13 + 56));
          LOWORD(v18) = *((_WORD *)SpinLock + 57);
          LOWORD(v17) = *((_WORD *)SpinLock + 56);
          LOWORD(v16) = *((_WORD *)SpinLock + 309);
          InetTraceBasicData(
            &TcpInetTransport,
            1547LL,
            *((_QWORD *)SpinLock + 79),
            *(_QWORD *)(v13 + 48),
            v16,
            **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            v17,
            v18);
          FsbFree(v13);
          v6 = 0;
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        v4 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( v11 && (unsigned __int8)OlmCanNotify(SpinLock) )
        {
          OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
      }
      while ( a2[1] );
      LOBYTE(v3) = TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    }
    return v3;
  }
LABEL_35:
  LOBYTE(v3) = *(_BYTE *)*a2;
  if ( (v3 & 4) == 0 )
  {
    *(_BYTE *)*a2 = v3 | 4;
    v3 = *a2;
    *(_DWORD *)(*a2 + 12) = a3;
  }
  return v3;
}
