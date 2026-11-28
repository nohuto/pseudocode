/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C00BB834
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000CB40 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00BB610 (TcpFastRetransmitTcbSend.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C0001C6C (TcpLocateTcbSack.c)
 *     TcpLocateTcbSend @ 0x1C0006CB8 (TcpLocateTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall TcpSackRetransmitTcbSend(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int LockArray_high; // r12d
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rsi
  unsigned __int64 v8; // rbx
  int *v9; // r13
  __int64 *v10; // rdx
  unsigned __int64 v11; // rbx
  int v12; // r15d
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // esi
  unsigned int v16; // ecx
  _QWORD *v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // r15
  __int16 v20; // r14
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int v25; // r12d
  int *v26; // rdx
  int v27; // ecx
  __int64 v28; // rax
  __int128 v29; // xmm1
  __int64 v30; // xmm0_8
  __int64 v31; // [rsp+28h] [rbp-D8h]
  char v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v33[2]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v34; // [rsp+58h] [rbp-A8h]
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v36; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v37[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h]
  _QWORD v39[26]; // [rsp+A0h] [rbp-60h] BYREF
  char v40; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v41[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v42[2]; // [rsp+1A8h] [rbp+A8h] BYREF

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
  v10 = *(__int64 **)(a1 + 688);
  v11 = v8 / 0x3E8;
  v12 = *(_DWORD *)(a1 + 192) + *((_DWORD *)v10 + 10) + *((_DWORD *)v10 + 12) - *((_DWORD *)v10 + 11);
  if ( v12 <= 0 )
    goto LABEL_14;
  if ( a2 )
  {
    v36 = 0LL;
  }
  else
  {
    v10 = *(__int64 **)(a1 + 24);
    a2 = &v36;
    if ( *((_DWORD *)v10 + 7) != *(_DWORD *)(a1 + 172)
      || *((_DWORD *)v10 + 6) != *(_DWORD *)(**(_QWORD **)(*v10 + 8) + 20LL) )
    {
      TcpUpdatePathInfoTcb(a1, 0LL);
    }
  }
  v13 = *(_QWORD *)(a1 + 688);
  v14 = 4096LL;
  v33[0] = 0;
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 - *(_DWORD *)(v13 + 52) < 0 )
  {
    v35 = *(_QWORD *)(v13 + 24);
    LODWORD(v37[0]) = v15;
    while ( 1 )
    {
      v10 = TcpLocateTcbSack(a1, v15, &v35);
      v23 = *(_QWORD *)(a1 + 688);
      if ( v10 )
      {
        if ( *((_DWORD *)v10 + 2) == *(_DWORD *)(v23 + 52) )
        {
          v15 = *(_DWORD *)(v23 + 52);
          goto LABEL_47;
        }
        v15 = *((_DWORD *)v10 + 3);
        v24 = *v10;
      }
      else
      {
        v24 = v35;
        if ( v35 != *(_QWORD *)(v23 + 24) || v15 - *(_DWORD *)(v35 + 8) >= 0 )
          v24 = *(_QWORD *)v35;
      }
      v25 = *(_DWORD *)(v24 + 8) - v15;
      if ( v12 < v25 )
        v25 = v12;
      if ( v9 )
      {
        v26 = v9;
        v29 = v37[1];
        *(_OWORD *)v9 = v37[0];
        v30 = v38;
        *((_OWORD *)v9 + 1) = v29;
        *((_QWORD *)v9 + 4) = v30;
      }
      else
      {
        v9 = (int *)&v40;
        v26 = 0LL;
      }
      LODWORD(v37[0]) = v15;
      TcpLocateTcbSend(a1, v26, (__int64)v37);
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v27 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v41[0] = a1;
            v41[1] = 0LL;
            LODWORD(v31) = v37[0];
            Template_pqq(v27, (unsigned int)&TCP_SACK_RETRANSMIT_SEND, (unsigned int)v41, a1, v25, v31);
          }
        }
      }
      v28 = TcpBeginTcbSend(a1, (int *)v37, v25, 16, v33, v32, v34, v11, 0LL);
      *a2 = v28;
      if ( !v28 )
        break;
      v12 -= v25;
      v15 += v25;
      do
        a2 = (_QWORD *)*a2;
      while ( *a2 );
      if ( !v12 || v15 - *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL) >= 0 )
        goto LABEL_47;
    }
    v12 = 0;
LABEL_47:
    LockArray_high = v34;
    v14 = 4096LL;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 4LL) = v15;
  }
  v16 = *(_DWORD *)(a1 + 164);
  if ( v12 >= v16 )
  {
    v10 = (__int64 *)*(unsigned int *)(a1 + 128);
    a3 = *(unsigned int *)(a1 + 124);
    if ( (int)(v16 + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 148) - a3) < 0
      && (int)(v16 + (_DWORD)v10 - *(_DWORD *)(a1 + 264) - a3) < 0 )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        LODWORD(v31) = *(_DWORD *)(a1 + 128);
        v42[0] = a1;
        v42[1] = 0LL;
        Template_pqq(v16, (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND, (unsigned int)v42, a1, v16, v31);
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
    v18 = *(_QWORD *)(a1 + 656);
    if ( v18 )
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(
        *(_QWORD *)(a1 + 656),
        v10,
        a3,
        v14);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    v19 = *(_QWORD *)(a1 + 16);
    v20 = v33[0] & 2;
    memset(&v39[1], 0, 0xC8uLL);
    v39[3] = *(_QWORD *)(a1 + 648);
    LOWORD(v39[7]) = 6;
    v39[1] = *(_QWORD *)(a1 + 640);
    v39[2] = a1 + 112;
    HIDWORD(v39[7]) = (unsigned __int8)v32[0];
    v39[4] = *(_QWORD *)(a1 + 24);
    HIDWORD(v39[6]) = *(unsigned __int16 *)(a1 + 170);
    v39[9] = 0LL;
    HIDWORD(v39[8]) = 0;
    v39[5] = v18;
    do
    {
      v39[0] = v17;
      v21 = v17;
      if ( v17[20] )
      {
        LOWORD(v39[6]) = -1;
      }
      else
      {
        LOWORD(v39[6]) = 16;
        LOWORD(v39[8]) = v20;
      }
      v17 = (_QWORD *)*v17;
      *v21 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v19 + 48) + 16LL))(*(_QWORD *)(v19 + 40), v39);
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
