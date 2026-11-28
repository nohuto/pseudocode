/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C011D158
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00583C8 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00584D8 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpSetTcbDelivery @ 0x1C007CC3C (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 *     OlmCanNotify @ 0x1C011EF8C (OlmCanNotify.c)
 *     OlmNotifyReceiveComplete @ 0x1C011F73C (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpFlushTcbDelivery(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  PKSPIN_LOCK v3; // r13
  KSPIN_LOCK v6; // rax
  unsigned int v7; // r15d
  _QWORD *v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v15; // [rsp+38h] [rbp-A0h]
  __int64 v16; // [rsp+40h] [rbp-98h]
  __int64 v17; // [rsp+48h] [rbp-90h]
  __int64 v18; // [rsp+50h] [rbp-88h]
  __int64 v19; // [rsp+58h] [rbp-80h]
  __int64 v20; // [rsp+60h] [rbp-78h]
  GUID v22; // [rsp+78h] [rbp-60h] BYREF
  char v23; // [rsp+88h] [rbp-50h] BYREF

  v3 = SpinLock + 43;
  if ( a2 == SpinLock + 43 )
  {
    LODWORD(v6) = *((_DWORD *)SpinLock + 29);
    if ( (v6 & 0x800000) == 0 )
      goto LABEL_3;
  }
  else
  {
    LOBYTE(v6) = *((_BYTE *)SpinLock + 119);
    if ( (v6 & 1) == 0 )
    {
LABEL_3:
      v7 = 0;
      if ( a2[1] )
      {
        TcpSetTcbDelivery((__int64)SpinLock, (__int64)a2, 1u);
        v23 = 0;
        *v8 = &v23;
        do
        {
          v9 = a2[1];
          a2[1] = 0LL;
          a2[2] = 0LL;
          if ( a2 == v3 )
            TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 3, 3);
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          v10 = 0LL;
          v11 = 0LL;
          do
          {
            v12 = v9;
            v9 = *(_QWORD *)(v9 + 72);
            v13 = *(_QWORD *)(v12 + 48);
            if ( v13 )
              v10 += v13;
            else
              v7 = a3;
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
            {
              LODWORD(v20) = 0;
              LODWORD(v19) = 0;
              LODWORD(v18) = 0;
              LODWORD(v17) = v7;
              *(_QWORD *)v22.Data4 = 0LL;
              v16 = *(_QWORD *)(v12 + 40);
              LODWORD(v15) = 0;
              *(_QWORD *)&v22.Data1 = SpinLock;
              Template_ppppqpqqqq(v13, &TCP_DELIVERY_FLUSH, &v22, SpinLock, a2, v12, v13, v15, v16, v17, v18, v19, v20);
            }
            v11 += *(_QWORD *)(v12 + 40);
            TcpCompleteClientReceiveRequest(v12, v7, (__int64)SpinLock);
            FsbFree(v12);
            v7 = 0;
          }
          while ( v9 );
          KeAcquireSpinLockAtDpcLevel(SpinLock);
          v3 = SpinLock + 43;
          if ( v10 && (unsigned __int8)OlmCanNotify(SpinLock) )
          {
            OlmNotifyReceiveComplete(SpinLock);
            KeAcquireSpinLockAtDpcLevel(SpinLock);
          }
        }
        while ( a2[1] );
        LOBYTE(v6) = TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, a2);
      }
      return v6;
    }
  }
  LOBYTE(v6) = *(_BYTE *)*a2;
  if ( (v6 & 4) == 0 )
  {
    *(_BYTE *)*a2 = v6 | 4;
    v6 = *a2;
    *(_DWORD *)(*a2 + 12) = a3;
  }
  return v6;
}
