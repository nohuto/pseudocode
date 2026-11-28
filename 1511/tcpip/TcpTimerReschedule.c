/*
 * XREFs of TcpTimerReschedule @ 0x1C0060260
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0083DA8 (TcpTimerPowerStateChangeHandler.c)
 *     TcpRestartTimer @ 0x1C0120F5C (TcpRestartTimer.c)
 * Callees:
 *     Template_qqqqqxxiq @ 0x1C00BADD8 (Template_qqqqqxxiq.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  _DWORD *v2; // r14
  _QWORD *v3; // rsi
  __int64 v4; // r15
  char v5; // bp
  int v7; // eax
  __int16 v8; // cx
  int v9; // eax
  LONG v10; // r8d
  LARGE_INTEGER v11; // rdx
  __int16 v12; // ax
  int LockArray_high; // ecx
  __int64 v15; // [rsp+80h] [rbp+8h]
  __int64 v16; // [rsp+80h] [rbp+8h]

  LOBYTE(v15) = 0;
  v2 = (_DWORD *)(a1 + 324);
  v3 = (_QWORD *)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 144);
  v5 = a2;
  v7 = *(_DWORD *)(a1 + 324);
  if ( v7 )
  {
    v8 = *(_WORD *)(a1 + 8);
    if ( (v8 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v8 & 0xFFFE;
    v9 = v7 - a2;
    if ( v9 <= 0 )
      v16 = 1LL;
    else
      v16 = 10000LL * v9;
    v10 = 1;
    v11.QuadPart = -v16;
    *v3 = v16 + MEMORY[0xFFFFF78000000008];
    v15 = -v16;
    if ( (*(_BYTE *)(a1 + 8) & 8) == 0 )
      v10 = 100;
    LOBYTE(v12) = KeSetTimerEx((PKTIMER)(a1 + 224), v11, v10, (PKDPC)(a1 + 160));
  }
  else
  {
    v12 = *(_WORD *)(a1 + 8);
    if ( (v12 & 1) == 0 )
    {
      *(_WORD *)(a1 + 8) = v12 | 1;
      LOBYTE(v12) = KeCancelTimer((PKTIMER)(a1 + 224));
    }
  }
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(v12) = Template_qqqqqxxiq(
                    LockArray_high,
                    (a1 - (__int64)TimerTable) / 384,
                    (*(unsigned __int8 *)(a1 + 8) >> 3) & 1,
                    1,
                    LockArray_high,
                    (a1 - (__int64)TimerTable) / 384,
                    v5,
                    *v2,
                    v4,
                    *v3,
                    v15,
                    (*(_BYTE *)(a1 + 8) & 8) != 0);
  }
  return v12;
}
