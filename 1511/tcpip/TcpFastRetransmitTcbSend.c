/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C00AF2E8
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00AFD60 (TcpSackRetransmitTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

void __fastcall TcpFastRetransmitTcbSend(__int64 a1, int a2)
{
  __int64 v2; // r14
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK *v5; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  int v8; // r15d
  __int64 *v9; // r9
  __int64 v10; // r11
  unsigned int v11; // ecx
  unsigned __int64 v12; // r8
  __int64 *v13; // rdx
  int v14; // r10d
  unsigned int v15; // esi
  char v16; // r9
  _QWORD *v17; // rbx
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // r15
  __int16 v21; // si
  _QWORD *v22; // rax
  __int16 v23; // cx
  unsigned int v24; // eax
  int v25[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v27[26]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+178h] [rbp+70h] BYREF
  __int64 v29; // [rsp+180h] [rbp+78h] BYREF

  LODWORD(v29) = a2;
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v4 = MEMORY[0xFFFFF78000000008];
    v5 = &TimerTable[48 * v2];
    if ( MEMORY[0xFFFFF78000000008] != v5[3] )
    {
      v5[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v2], MEMORY[0xFFFFF78000000008]);
      v5[3] = v4;
    }
    v6 = v5[2];
  }
  else
  {
    v6 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v7 = v6 / 0x3E8;
  memset(v26, 0, sizeof(v26));
  v8 = *(_DWORD *)(a1 + 124);
  v9 = *(__int64 **)(a1 + 272);
  v10 = *(_QWORD *)(a1 + 264);
  v11 = 0;
  v25[0] = v8;
  v26[0] = v9;
  if ( v9 )
  {
    v12 = v9[3];
    v13 = (__int64 *)v9[1];
    v14 = *((_DWORD *)v9 + 4);
    v26[1] = v12;
    v26[2] = v13;
    LODWORD(v26[3]) = v14;
  }
  else
  {
    v14 = v26[3];
    v13 = (__int64 *)v26[2];
    v12 = v26[1];
  }
  if ( v10 )
  {
    if ( !v12 )
    {
      do
      {
        v9 = (__int64 *)*v9;
        v11 -= LODWORD(v26[1]);
        v12 = v9[3];
        v13 = (__int64 *)v9[1];
        v14 = *((_DWORD *)v9 + 4);
        v26[1] = v12;
        v26[2] = v13;
        LODWORD(v26[3]) = v14;
      }
      while ( v11 >= v12 );
      v26[0] = v9;
    }
    if ( v11 )
    {
      v24 = *((_DWORD *)v13 + 10) - v14;
      v26[1] = v12 - v11;
      if ( v11 >= v24 )
      {
        do
        {
          v13 = (__int64 *)*v13;
          v11 -= v24;
          v24 = *((_DWORD *)v13 + 10);
        }
        while ( v11 >= v24 );
        v26[2] = v13;
        LODWORD(v26[3]) = v11;
      }
      else
      {
        LODWORD(v26[3]) = v11 + v14;
      }
    }
  }
  else
  {
    v26[0] = 0LL;
  }
  v15 = v10;
  if ( *(_DWORD *)(a1 + 168) < (unsigned int)v10 )
    v15 = *(_DWORD *)(a1 + 168);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids, a1, v15, v8);
  }
  v16 = TcpThFlags[*(int *)(a1 + 108)];
  LOWORD(v28) = 0;
  v17 = (_QWORD *)TcpBeginTcbSend(a1, v25, v15, v16, (volatile signed __int32 *)&v28, (unsigned __int8 *)&v29, v2, v7);
  if ( !v17 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    return;
  }
  v18 = *(_QWORD *)(a1 + 656);
  if ( v18 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 656));
  if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 688);
    if ( (*(_BYTE *)(a1 + 568) & 4) != 0 )
    {
      *(_DWORD *)(v19 + 4) += v15;
      TcpSackRetransmitTcbSend(a1);
      goto LABEL_20;
    }
    *(_DWORD *)(v19 + 4) += v15;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
LABEL_20:
  v20 = *(_QWORD *)(a1 + 16);
  v21 = v28 & 2;
  memset(&v27[1], 0, 0xC8uLL);
  v27[3] = *(_QWORD *)(a1 + 640);
  LOWORD(v27[7]) = 6;
  v27[1] = *(_QWORD *)(a1 + 632);
  v27[2] = a1 + 112;
  HIDWORD(v27[7]) = (unsigned __int8)v29;
  v27[4] = *(_QWORD *)(a1 + 24);
  HIDWORD(v27[6]) = *(unsigned __int16 *)(a1 + 174);
  v27[9] = 0LL;
  HIDWORD(v27[8]) = 0;
  v27[5] = v18;
  do
  {
    v27[0] = v17;
    v22 = v17;
    if ( v17[20] )
    {
      v23 = -1;
    }
    else
    {
      v23 = 16;
      LOWORD(v27[8]) = v21;
    }
    LOWORD(v27[6]) = v23;
    v17 = (_QWORD *)*v17;
    *v22 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v20 + 48) + 16LL))(*(_QWORD *)(v20 + 40), v27);
  }
  while ( v17 );
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v18);
}
