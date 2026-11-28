/*
 * XREFs of TcpTimerReschedule @ 0x1C00604BC
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C005F680 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C005FEE0 (TcpIndicateData.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C007D190 (TcpTimerPowerStateChangeHandler.c)
 *     TcpRestartTimer @ 0x1C0126700 (TcpRestartTimer.c)
 * Callees:
 *     Template_qqqqqxxiq @ 0x1C00BE610 (Template_qqqqqxxiq.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  _DWORD *v2; // r15
  __int64 *v3; // r14
  int v4; // eax
  char v5; // bp
  __int64 v6; // r12
  __int16 v8; // cx
  int v9; // eax
  __int64 v10; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v12; // zf
  LONG v13; // r8d
  __int16 v14; // ax
  int LockArray_high; // ecx
  LARGE_INTEGER v17; // [rsp+90h] [rbp+8h]
  __int64 v18; // [rsp+90h] [rbp+8h]

  v2 = (_DWORD *)(a1 + 348);
  LOBYTE(v17.LowPart) = 0;
  v3 = (__int64 *)(a1 + 144);
  v4 = *(_DWORD *)(a1 + 348);
  v5 = a2;
  v6 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    v8 = *(_WORD *)(a1 + 8);
    if ( (v8 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v8 & 0xFFFE;
    v9 = v4 - a2;
    if ( v9 <= 0 )
      v18 = 1LL;
    else
      v18 = 10000LL * v9;
    v10 = v18 + MEMORY[0xFFFFF78000000008];
    v17.QuadPart = -v18;
    *(LARGE_INTEGER *)(a1 + 160) = v17;
    *v3 = v10;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v12 = (*(_BYTE *)(a1 + 8) & 8) == 0;
    *(_QWORD *)(a1 + 152) = UnbiasedInterruptTime;
    v13 = 1;
    if ( v12 )
      v13 = 100;
    LOBYTE(v14) = KeSetTimerEx((PKTIMER)(a1 + 248), v17, v13, (PKDPC)(a1 + 184));
  }
  else
  {
    v14 = *(_WORD *)(a1 + 8);
    if ( (v14 & 1) == 0 )
    {
      *(_WORD *)(a1 + 8) = v14 | 1;
      LOBYTE(v14) = KeCancelTimer((PKTIMER)(a1 + 248));
    }
  }
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(v14) = Template_qqqqqxxiq(
                    LockArray_high,
                    (a1 - (__int64)TimerTable) / 408,
                    (*(unsigned __int16 *)(a1 + 8) >> 3) & 1,
                    1,
                    LockArray_high,
                    (a1 - (__int64)TimerTable) / 408,
                    v5,
                    *v2,
                    v6,
                    *v3,
                    v17.QuadPart,
                    (*(_WORD *)(a1 + 8) & 8) != 0);
  }
  return v14;
}
