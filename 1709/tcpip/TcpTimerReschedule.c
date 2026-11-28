/*
 * XREFs of TcpTimerReschedule @ 0x1C002D55C
 * Callers:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 *     TcpIndicateData @ 0x1C005AD00 (TcpIndicateData.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C00A5084 (TcpTimerPowerStateChangeHandler.c)
 *     TcpRestartTimer @ 0x1C012962C (TcpRestartTimer.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq @ 0x1C0129474 (McTemplateK0qqqqqxxiq.c)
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
  LARGE_INTEGER v16; // [rsp+90h] [rbp+8h]
  __int64 v17; // [rsp+90h] [rbp+8h]

  v2 = (_DWORD *)(a1 + 348);
  LOBYTE(v16.LowPart) = 0;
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
      v17 = 1LL;
    else
      v17 = 10000LL * v9;
    v10 = v17 + MEMORY[0xFFFFF78000000008];
    v16.QuadPart = -v17;
    *(LARGE_INTEGER *)(a1 + 160) = v16;
    *v3 = v10;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v12 = (*(_BYTE *)(a1 + 8) & 8) == 0;
    *(_QWORD *)(a1 + 152) = UnbiasedInterruptTime;
    v13 = 1;
    if ( v12 )
      v13 = 100;
    LOBYTE(v14) = KeSetTimerEx((PKTIMER)(a1 + 248), v16, v13, (PKDPC)(a1 + 184));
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
    LOBYTE(v14) = McTemplateK0qqqqqxxiq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (a1 - (__int64)TimerTable) / 408,
                    (*(unsigned __int16 *)(a1 + 8) >> 3) & 1,
                    1,
                    HIDWORD(KeGetPcr()[1].LockArray),
                    (a1 - (__int64)TimerTable) / 408,
                    v5,
                    *v2,
                    v6,
                    *v3,
                    v16.QuadPart,
                    (*(_WORD *)(a1 + 8) & 8) != 0);
  return v14;
}
