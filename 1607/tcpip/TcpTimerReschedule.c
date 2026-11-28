/*
 * XREFs of TcpTimerReschedule @ 0x1C0002A40
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C00022E0 (TcpSatisfyReceiveRequests.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C007B174 (TcpTimerPowerStateChangeHandler.c)
 *     TcpRestartTimer @ 0x1C01272E8 (TcpRestartTimer.c)
 * Callees:
 *     Template_qqqqqxxiq @ 0x1C00C3548 (Template_qqqqqxxiq.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  _DWORD *v2; // r15
  __int64 *v3; // r14
  __int64 v4; // r12
  char v5; // bp
  int v7; // eax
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

  LOBYTE(v17.LowPart) = 0;
  v2 = (_DWORD *)(a1 + 348);
  v3 = (__int64 *)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 144);
  v5 = a2;
  v7 = *(_DWORD *)(a1 + 348);
  if ( v7 )
  {
    v8 = *(_WORD *)(a1 + 8);
    if ( (v8 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v8 & 0xFFFE;
    v9 = v7 - a2;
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
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(v14) = Template_qqqqqxxiq(
                    LockArray_high,
                    (a1 - (__int64)TimerTable) / 408,
                    (*(unsigned __int8 *)(a1 + 8) >> 3) & 1,
                    1,
                    LockArray_high,
                    (a1 - (__int64)TimerTable) / 408,
                    v5,
                    *v2,
                    v4,
                    *v3,
                    v17.QuadPart,
                    (*(_BYTE *)(a1 + 8) & 8) != 0);
  }
  return v14;
}
