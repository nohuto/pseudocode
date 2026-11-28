/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C005D850
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C000A34C (TcpFlushRequestReceive.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     InetTraceBasicData @ 0x1C005DA54 (InetTraceBasicData.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     OlmCanNotify @ 0x1C0125420 (OlmCanNotify.c)
 *     OlmNotifyReceiveComplete @ 0x1C0125D0C (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpFlushTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  PKSPIN_LOCK v4; // r15
  KSPIN_LOCK v7; // rax
  unsigned int v8; // r12d
  int v9; // eax
  KSPIN_LOCK v10; // r14
  __int64 v11; // rbp
  __int64 v12; // r15
  KSPIN_LOCK v13; // rsi
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+28h] [rbp-C0h]
  int v18; // [rsp+38h] [rbp-B0h]
  int v19; // [rsp+40h] [rbp-A8h]
  __int64 v20; // [rsp+40h] [rbp-A8h]
  _QWORD v21[2]; // [rsp+78h] [rbp-70h] BYREF
  _QWORD v22[2]; // [rsp+88h] [rbp-60h] BYREF
  char v23; // [rsp+98h] [rbp-50h] BYREF

  v4 = (PKSPIN_LOCK)(SpinLock + 86);
  LODWORD(v7) = SpinLock[29];
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 86) )
  {
    if ( (v7 & 0x800000) == 0 )
      goto LABEL_3;
  }
  else if ( (v7 & 0x1000000) == 0 )
  {
LABEL_3:
    v8 = 0;
    if ( a2[1] )
    {
      if ( a2 == v4 )
        v9 = v7 | 0x800000;
      else
        v9 = v7 | 0x1000000;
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
          SpinLock[190] = 0;
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            LODWORD(v17) = 0;
            v21[1] = 0LL;
            v21[0] = SpinLock;
            Template_pqq(4096, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v21, (_DWORD)SpinLock, 3, v17);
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
            v8 = a3;
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          {
            v22[1] = 0LL;
            v20 = *(_QWORD *)(v13 + 40);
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
              v20,
              v8,
              0,
              0,
              0);
          }
          v12 += *(_QWORD *)(v13 + 40);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v13)(
            *(_QWORD *)(v13 + 8),
            v8,
            *(_QWORD *)(v13 + 48),
            *(_QWORD *)(v13 + 56));
          LOWORD(v19) = *((_WORD *)SpinLock + 57);
          LOWORD(v18) = *((_WORD *)SpinLock + 56);
          LOWORD(v16) = *((_WORD *)SpinLock + 297);
          InetTraceBasicData(
            &TcpInetTransport,
            1547LL,
            *((_QWORD *)SpinLock + 76),
            *(_QWORD *)(v13 + 48),
            v16,
            **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            v18,
            v19);
          FsbFree(v13);
          v8 = 0;
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        v4 = (PKSPIN_LOCK)(SpinLock + 86);
        if ( v11 && (unsigned __int8)OlmCanNotify(SpinLock) )
        {
          OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
      }
      while ( a2[1] );
      LOBYTE(v7) = TcpLeaveTcbDelivery((__int64)SpinLock, a2, 1);
    }
    return v7;
  }
  LOBYTE(v7) = *(_BYTE *)*a2;
  if ( (v7 & 4) == 0 )
  {
    *(_BYTE *)*a2 = v7 | 4;
    v7 = *a2;
    *(_DWORD *)(*a2 + 12) = a3;
  }
  return v7;
}
