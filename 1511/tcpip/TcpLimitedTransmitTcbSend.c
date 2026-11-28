/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C006F638
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(__int64 a1)
{
  __int64 v1; // r14
  KSPIN_LOCK v3; // rbx
  KSPIN_LOCK *v4; // rsi
  unsigned __int64 v5; // rbx
  _DWORD *v6; // rdx
  unsigned __int64 v7; // rbx
  int v8; // r8d
  int v9; // edx
  int v10; // r9d
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  _QWORD *v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // r14
  __int16 v16; // r15
  _QWORD *v17; // rax
  _QWORD v18[32]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+150h] [rbp+50h] BYREF
  __int64 v20; // [rsp+158h] [rbp+58h] BYREF

  LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v3 = MEMORY[0xFFFFF78000000008];
    v4 = &TimerTable[48 * v1];
    if ( MEMORY[0xFFFFF78000000008] != v4[3] )
    {
      v4[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v1], MEMORY[0xFFFFF78000000008]);
      v4[3] = v3;
    }
    v5 = v4[2];
  }
  else
  {
    v5 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v6 = *(_DWORD **)(a1 + 24);
  v7 = v5 / 0x3E8;
  if ( v6[7] != *(_DWORD *)(a1 + 652) || v6[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v6 + 8LL) + 4LL) )
    TcpUpdatePathInfoTcb(a1);
  v8 = *(_DWORD *)(a1 + 168);
  v9 = *(_DWORD *)(a1 + 132);
  v10 = *(_DWORD *)(a1 + 124);
  v11 = *(_DWORD *)(a1 + 192) + 2 * v8;
  if ( *(_DWORD *)(a1 + 152) < v11 )
    v11 = *(_DWORD *)(a1 + 152);
  if ( (int)(v8 + v9 - v10 - v11) > 0 || v8 + v9 - *(_DWORD *)(a1 + 264) - v10 > 0 )
    goto LABEL_11;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids,
      a1,
      v8,
      *(_DWORD *)(a1 + 128));
  }
  v12 = *(_DWORD *)(a1 + 168);
  LOWORD(v20) = 0;
  v13 = (_QWORD *)TcpBeginTcbSend(a1, 0LL, v12, 16, (volatile signed __int32 *)&v20, (unsigned __int8 *)&v19, v1, v7);
  if ( v13 )
  {
    v14 = *(_QWORD *)(a1 + 656);
    if ( v14 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 656));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    v15 = *(_QWORD *)(a1 + 16);
    v16 = v20 & 2;
    memset(&v18[1], 0, 0xC8uLL);
    v18[3] = *(_QWORD *)(a1 + 640);
    LOWORD(v18[7]) = 6;
    v18[1] = *(_QWORD *)(a1 + 632);
    v18[2] = a1 + 112;
    HIDWORD(v18[7]) = (unsigned __int8)v19;
    v18[4] = *(_QWORD *)(a1 + 24);
    HIDWORD(v18[6]) = *(unsigned __int16 *)(a1 + 174);
    v18[9] = 0LL;
    HIDWORD(v18[8]) = 0;
    v18[5] = v14;
    do
    {
      v17 = v13;
      v18[0] = v13;
      if ( v13[20] )
      {
        LOWORD(v18[6]) = -1;
      }
      else
      {
        LOWORD(v18[6]) = 16;
        LOWORD(v18[8]) = v16;
      }
      v13 = (_QWORD *)*v13;
      *v17 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v15 + 48) + 16LL))(*(_QWORD *)(v15 + 40), v18);
    }
    while ( v13 );
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v14);
  }
  else
  {
LABEL_11:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  }
}
