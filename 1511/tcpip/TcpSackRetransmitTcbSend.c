/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C00AFD60
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00AF2E8 (TcpFastRetransmitTcbSend.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpLocateTcbSend @ 0x1C00B02FC (TcpLocateTcbSend.c)
 *     TcpLocateTcbSack @ 0x1C00B043C (TcpLocateTcbSack.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

void __fastcall TcpSackRetransmitTcbSend(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r12
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  _DWORD *v8; // rcx
  char *v9; // r13
  int v10; // r15d
  unsigned __int64 v11; // rbx
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  TraceLoggingHProvider *v14; // rdx
  unsigned int v15; // esi
  unsigned int v16; // r9d
  int v17; // ecx
  _QWORD *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // r15
  __int16 v22; // r14
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 *v26; // rcx
  unsigned int v27; // r12d
  char *v28; // rdx
  __int64 v29; // rax
  __int128 v30; // xmm1
  __int64 v31; // xmm0_8
  __int64 *v32; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  _QWORD v37[26]; // [rsp+80h] [rbp-80h] BYREF
  char v38; // [rsp+150h] [rbp+50h] BYREF
  __int64 v39; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v40; // [rsp+1D0h] [rbp+D0h] BYREF
  int v41; // [rsp+1D8h] [rbp+D8h]

  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = v2;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[48 * v2];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v2], MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = *(_DWORD **)(a1 + 688);
  v9 = 0LL;
  LOBYTE(v39) = 0;
  v10 = *(_DWORD *)(a1 + 192) + v8[8] + v8[10] - v8[9];
  v11 = v7 / 0x3E8;
  if ( v10 <= 0 )
    goto LABEL_14;
  if ( a2 )
  {
    v33 = 0LL;
  }
  else
  {
    v12 = *(_DWORD **)(a1 + 24);
    a2 = &v33;
    if ( v12[7] != *(_DWORD *)(a1 + 652) || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 4LL) )
      TcpUpdatePathInfoTcb(a1);
  }
  v13 = *(_QWORD *)(a1 + 688);
  v14 = &WPP_GLOBAL_Control;
  LOWORD(v40) = 0;
  v15 = *(_DWORD *)(v13 + 4);
  if ( (int)(v15 - *(_DWORD *)(v13 + 44)) < 0 )
  {
    v32 = *(__int64 **)(v13 + 16);
    v34[0] = v15;
    while ( 1 )
    {
      v24 = TcpLocateTcbSack(a1, v15, &v32);
      v25 = *(_QWORD *)(a1 + 688);
      if ( v24 )
      {
        if ( *(_DWORD *)(v24 + 8) == *(_DWORD *)(v25 + 44) )
        {
          v15 = *(_DWORD *)(v25 + 44);
          goto LABEL_44;
        }
        v15 = *(_DWORD *)(v24 + 12);
        v26 = *(__int64 **)v24;
      }
      else
      {
        v26 = v32;
        if ( v32 != *(__int64 **)(v25 + 16) || (int)(v15 - *((_DWORD *)v32 + 2)) >= 0 )
          v26 = (__int64 *)*v32;
      }
      v27 = *((_DWORD *)v26 + 2) - v15;
      if ( v10 < v27 )
        v27 = v10;
      if ( v9 )
      {
        v28 = v9;
        v30 = v35;
        *(_OWORD *)v9 = *(_OWORD *)v34;
        v31 = v36;
        *((_OWORD *)v9 + 1) = v30;
        *((_QWORD *)v9 + 4) = v31;
      }
      else
      {
        v9 = &v38;
        v28 = 0LL;
      }
      v34[0] = v15;
      TcpLocateTcbSend(a1, v28, v34);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22LL,
          &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids,
          a1,
          v27,
          v34[0]);
      }
      v29 = TcpBeginTcbSend(a1, v34, v27, 16, (volatile signed __int32 *)&v40, (unsigned __int8 *)&v39, v41, v11);
      *a2 = v29;
      if ( !v29 )
        break;
      v10 -= v27;
      v15 += v27;
      do
        a2 = (_QWORD *)*a2;
      while ( *a2 );
      if ( !v10 || (int)(v15 - *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL)) >= 0 )
        goto LABEL_44;
    }
    v10 = 0;
LABEL_44:
    v14 = &WPP_GLOBAL_Control;
    LODWORD(v2) = v41;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 4LL) = v15;
  }
  v16 = *(_DWORD *)(a1 + 168);
  if ( v10 >= v16 )
  {
    v17 = *(_DWORD *)(a1 + 124);
    if ( (int)(v16 + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 152) - v17) < 0
      && (int)(v16 + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 264) - v17) < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids,
          a1,
          v16,
          *(_DWORD *)(a1 + 128));
      }
      v19 = TcpBeginTcbSend(
              a1,
              0LL,
              *(_DWORD *)(a1 + 168),
              16,
              (volatile signed __int32 *)&v40,
              (unsigned __int8 *)&v39,
              v2,
              v11);
      *a2 = v19;
      if ( v19 )
        a2 = (_QWORD *)v19;
    }
  }
  *a2 = 0LL;
  v18 = v33;
  if ( v33 )
  {
    v20 = *(_QWORD *)(a1 + 656);
    if ( v20 )
      (*(void (__fastcall **)(_QWORD, TraceLoggingHProvider *))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(
        *(_QWORD *)(a1 + 656),
        v14);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    v21 = *(_QWORD *)(a1 + 16);
    v22 = v40 & 2;
    memset(&v37[1], 0, 0xC8uLL);
    v37[3] = *(_QWORD *)(a1 + 640);
    LOWORD(v37[7]) = 6;
    v37[1] = *(_QWORD *)(a1 + 632);
    v37[2] = a1 + 112;
    HIDWORD(v37[7]) = (unsigned __int8)v39;
    v37[4] = *(_QWORD *)(a1 + 24);
    HIDWORD(v37[6]) = *(unsigned __int16 *)(a1 + 174);
    v37[9] = 0LL;
    HIDWORD(v37[8]) = 0;
    v37[5] = v20;
    do
    {
      v37[0] = v18;
      v23 = v18;
      if ( v18[20] )
      {
        LOWORD(v37[6]) = -1;
      }
      else
      {
        LOWORD(v37[6]) = 16;
        LOWORD(v37[8]) = v22;
      }
      v18 = (_QWORD *)*v18;
      *v23 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v21 + 48) + 16LL))(*(_QWORD *)(v21 + 40), v37);
    }
    while ( v18 );
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v20);
  }
  else
  {
LABEL_14:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  }
}
