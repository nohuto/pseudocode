/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C00B0258
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B088C (TcpFastRetransmitTcbSend.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpLocateTcbSend @ 0x1C00B0700 (TcpLocateTcbSend.c)
 *     TcpLocateTcbSack @ 0x1C00B0844 (TcpLocateTcbSack.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall TcpSackRetransmitTcbSend(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int LockArray_high; // r12d
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rsi
  unsigned __int64 v8; // rbx
  char *v9; // r13
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  int v12; // r15d
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned int v15; // esi
  unsigned int v16; // ecx
  _QWORD *v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // r14
  __int16 v20; // r15
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 *v24; // rcx
  unsigned int v25; // r12d
  char *v26; // rdx
  int v27; // ecx
  __int64 v28; // rax
  __int128 v29; // xmm1
  __int64 v30; // xmm0_8
  __int64 v31; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v33[2]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v34; // [rsp+58h] [rbp-A8h]
  __int64 *v35; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v36; // [rsp+68h] [rbp-98h] BYREF
  int v37[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  _QWORD v40[28]; // [rsp+A0h] [rbp-60h] BYREF
  char v41; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v42[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v43[2]; // [rsp+1B8h] [rbp+B8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v34 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = 0LL;
  v32[0] = 0;
  v10 = *(_QWORD *)(a1 + 712);
  v11 = v8 / 0x3E8;
  v12 = *(_DWORD *)(a1 + 192) + *(_DWORD *)(v10 + 40) + *(_DWORD *)(v10 + 48) - *(_DWORD *)(v10 + 44);
  if ( v12 <= 0 )
    goto LABEL_14;
  if ( a2 )
  {
    v36 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 24);
    a2 = &v36;
    if ( *(_DWORD *)(v10 + 28) != *(_DWORD *)(a1 + 172)
      || *(_DWORD *)(v10 + 24) != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v10 + 8LL) + 20LL) )
    {
      TcpUpdatePathInfoTcb(a1, 0LL);
    }
  }
  v13 = *(_QWORD *)(a1 + 712);
  v14 = 512LL;
  v33[0] = 0;
  v15 = *(_DWORD *)(v13 + 4);
  if ( (int)(v15 - *(_DWORD *)(v13 + 52)) < 0 )
  {
    v35 = *(__int64 **)(v13 + 24);
    v37[0] = v15;
    while ( 1 )
    {
      v10 = TcpLocateTcbSack(a1, v15, &v35);
      v23 = *(_QWORD *)(a1 + 712);
      if ( v10 )
      {
        if ( *(_DWORD *)(v10 + 8) == *(_DWORD *)(v23 + 52) )
        {
          v15 = *(_DWORD *)(v23 + 52);
          goto LABEL_47;
        }
        v15 = *(_DWORD *)(v10 + 12);
        v24 = *(__int64 **)v10;
      }
      else
      {
        v24 = v35;
        if ( v35 != *(__int64 **)(v23 + 24) || (int)(v15 - *((_DWORD *)v35 + 2)) >= 0 )
          v24 = (__int64 *)*v35;
      }
      v25 = *((_DWORD *)v24 + 2) - v15;
      if ( v12 < v25 )
        v25 = v12;
      if ( v9 )
      {
        v26 = v9;
        v29 = v38;
        *(_OWORD *)v9 = *(_OWORD *)v37;
        v30 = v39;
        *((_OWORD *)v9 + 1) = v29;
        *((_QWORD *)v9 + 4) = v30;
      }
      else
      {
        v9 = &v41;
        v26 = 0LL;
      }
      v37[0] = v15;
      TcpLocateTcbSend(a1, v26, v37);
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v27 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v42[0] = a1;
            v42[1] = 0LL;
            LODWORD(v31) = v37[0];
            Template_pqq(v27, (unsigned int)&TCP_SACK_RETRANSMIT_SEND, (unsigned int)v42, a1, v25, v31);
          }
        }
      }
      v28 = TcpBeginTcbSend(a1, v37, v25, 16, v33, v32, v34, v11, 0LL);
      *a2 = v28;
      if ( !v28 )
        break;
      v12 -= v25;
      v15 += v25;
      do
        a2 = (_QWORD *)*a2;
      while ( *a2 );
      if ( !v12 || (int)(v15 - *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL)) >= 0 )
        goto LABEL_47;
    }
    v12 = 0;
LABEL_47:
    LockArray_high = v34;
    v14 = 512LL;
    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 4LL) = v15;
  }
  v16 = *(_DWORD *)(a1 + 164);
  if ( v12 >= v16 )
  {
    v10 = *(unsigned int *)(a1 + 128);
    a3 = *(unsigned int *)(a1 + 124);
    if ( (int)(v16 + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 148) - a3) < 0
      && (int)(v16 + v10 - *(_DWORD *)(a1 + 280) - a3) < 0 )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        LODWORD(v31) = *(_DWORD *)(a1 + 128);
        v43[0] = a1;
        v43[1] = 0LL;
        Template_pqq(v16, (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND, (unsigned int)v43, a1, v16, v31);
      }
      v22 = TcpBeginTcbSend(a1, 0LL, *(_DWORD *)(a1 + 164), 16, v33, v32, LockArray_high, v11, 0LL);
      *a2 = v22;
      if ( v22 )
        a2 = (_QWORD *)v22;
    }
  }
  *a2 = 0LL;
  v17 = v36;
  if ( v36 )
  {
    v18 = *(_QWORD *)(a1 + 680);
    if ( v18 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(
        *(_QWORD *)(a1 + 680),
        v10,
        a3,
        v14);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    v19 = *(_QWORD *)(a1 + 16);
    v20 = v33[0] & 2;
    memset(&v40[1], 0, 0xD0uLL);
    v40[3] = *(_QWORD *)(a1 + 672);
    LOWORD(v40[7]) = 6;
    v40[1] = *(_QWORD *)(a1 + 664);
    v40[2] = a1 + 112;
    HIDWORD(v40[7]) = v32[0];
    v40[4] = *(_QWORD *)(a1 + 24);
    HIDWORD(v40[6]) = *(unsigned __int16 *)(a1 + 170);
    HIDWORD(v40[8]) = *(_DWORD *)(a1 + 272);
    v40[10] = 0LL;
    LODWORD(v40[9]) = 0;
    v40[5] = v18;
    do
    {
      v40[0] = v17;
      v21 = v17;
      if ( v17[20] )
      {
        LOWORD(v40[6]) = -1;
      }
      else
      {
        LOWORD(v40[6]) = 16;
        LOWORD(v40[8]) = v20;
      }
      v17 = (_QWORD *)*v17;
      *v21 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v19 + 48) + 16LL))(*(_QWORD *)(v19 + 40), v40);
    }
    while ( v17 );
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v18);
  }
  else
  {
LABEL_14:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  }
}
