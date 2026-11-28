/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C002E3A8
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpFastRetransmitTcbSend @ 0x1C009EEB8 (TcpFastRetransmitTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C002ECD8 (TcpLocateTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 */

void __fastcall TcpSackRetransmitTcbSend(_DWORD *SpinLock, _QWORD *a2)
{
  unsigned int LockArray_high; // r15d
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  int v9; // r13d
  _DWORD *v10; // rdx
  KSPIN_LOCK v11; // rcx
  int v12; // esi
  unsigned int v13; // edx
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rax
  _QWORD *v17; // rbx
  KSPIN_LOCK v18; // rsi
  KSPIN_LOCK v19; // r14
  __int16 v20; // r15
  _QWORD *v21; // rax
  __int64 *v22; // r12
  char *v23; // rdx
  __int64 *v24; // rcx
  KSPIN_LOCK v25; // rax
  __int64 *v26; // rax
  unsigned int v27; // r15d
  KSPIN_LOCK v28; // rdx
  unsigned __int64 v29; // r11
  unsigned int v30; // ecx
  unsigned __int64 v31; // r10
  __int64 *v32; // r9
  int v33; // r8d
  unsigned int v34; // eax
  __int64 v35; // rax
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  _BYTE v38[4]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v39[2]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v40; // [rsp+58h] [rbp-A8h]
  int v41[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  char *v44; // [rsp+88h] [rbp-78h]
  _QWORD *v45; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v46[28]; // [rsp+A0h] [rbp-60h] BYREF
  char v47; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v48[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v49[2]; // [rsp+1B8h] [rbp+B8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v40 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v38[0] = 0;
  v8 = v7 / 0x3E8;
  v9 = SpinLock[48]
     + *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 40LL)
     + *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 48LL)
     - *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 44LL);
  if ( v9 <= 0 )
    goto LABEL_28;
  if ( a2 )
  {
    v45 = 0LL;
  }
  else
  {
    v10 = (_DWORD *)*((_QWORD *)SpinLock + 3);
    a2 = &v45;
    if ( v10[7] != SpinLock[43] || v10[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v10 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb(SpinLock, 0LL);
  }
  v11 = *((_QWORD *)SpinLock + 89);
  v39[0] = 0;
  v12 = *(_DWORD *)(v11 + 4);
  if ( v12 - *(_DWORD *)(v11 + 52) < 0 )
  {
    v22 = *(__int64 **)(v11 + 24);
    v23 = 0LL;
    v44 = 0LL;
    v41[0] = v12;
    while ( 1 )
    {
      if ( v12 - *((_DWORD *)v22 + 2) < 0 )
        v22 = *(__int64 **)(*((_QWORD *)SpinLock + 89) + 24LL);
      v24 = v22;
      do
      {
        if ( v12 - *((_DWORD *)v24 + 2) < 0 )
          break;
        v22 = v24;
        if ( v12 - *((_DWORD *)v24 + 3) < 0 )
          goto LABEL_38;
        v24 = (__int64 *)*v24;
      }
      while ( v24 );
      v24 = 0LL;
LABEL_38:
      v25 = *((_QWORD *)SpinLock + 89);
      if ( v24 )
      {
        v12 = *(_DWORD *)(v25 + 52);
        if ( *((_DWORD *)v24 + 2) == v12 )
          goto LABEL_61;
        v12 = *((_DWORD *)v24 + 3);
        v26 = (__int64 *)*v24;
      }
      else
      {
        v26 = v22 == *(__int64 **)(v25 + 24) && v12 - *((_DWORD *)v22 + 2) < 0 ? v22 : (__int64 *)*v22;
      }
      v27 = *((_DWORD *)v26 + 2) - v12;
      if ( v9 < v27 )
        v27 = v9;
      if ( v23 )
      {
        v36 = *(_OWORD *)v41;
        v37 = v42;
        v41[0] = v12;
        *(_OWORD *)v23 = v36;
        *(_QWORD *)&v36 = v43;
        *((_OWORD *)v23 + 1) = v37;
        *((_QWORD *)v23 + 4) = v36;
        TcpLocateTcbSend(SpinLock, v23, v41);
      }
      else
      {
        v28 = *((_QWORD *)SpinLock + 36);
        v29 = *((_QWORD *)SpinLock + 35);
        v30 = v12 - SpinLock[31];
        v44 = &v47;
        v41[0] = v12;
        *(_QWORD *)&v41[2] = v28;
        if ( v28 )
        {
          v31 = *(_QWORD *)(v28 + 24);
          v32 = *(__int64 **)(v28 + 8);
          v33 = *(_DWORD *)(v28 + 16);
          *(_QWORD *)&v42 = v31;
          *((_QWORD *)&v42 + 1) = v32;
          LODWORD(v43) = v33;
        }
        else
        {
          v33 = v43;
          v32 = (__int64 *)*((_QWORD *)&v42 + 1);
          v31 = v42;
        }
        if ( v30 >= v29 )
        {
          *(_QWORD *)&v41[2] = 0LL;
        }
        else
        {
          if ( v30 >= v31 )
          {
            do
            {
              v28 = *(_QWORD *)v28;
              v30 -= v42;
              v31 = *(_QWORD *)(v28 + 24);
              v32 = *(__int64 **)(v28 + 8);
              v33 = *(_DWORD *)(v28 + 16);
              *(_QWORD *)&v42 = v31;
              *((_QWORD *)&v42 + 1) = v32;
              LODWORD(v43) = v33;
            }
            while ( v30 >= v31 );
            *(_QWORD *)&v41[2] = v28;
          }
          if ( v30 )
          {
            v34 = *((_DWORD *)v32 + 10) - v33;
            *(_QWORD *)&v42 = v31 - v30;
            if ( v30 >= v34 )
            {
              do
              {
                v32 = (__int64 *)*v32;
                v30 -= v34;
                v34 = *((_DWORD *)v32 + 10);
              }
              while ( v30 >= v34 );
              *((_QWORD *)&v42 + 1) = v32;
              LODWORD(v43) = v30;
            }
            else
            {
              LODWORD(v43) = v30 + v33;
            }
          }
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v48[0] = SpinLock;
        v48[1] = 0LL;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SACK_RETRANSMIT_SEND,
          (unsigned int)v48,
          (_DWORD)SpinLock,
          v27,
          v41[0]);
      }
      v35 = TcpBeginTcbSend((int)SpinLock, (int)v41, (__int64)v39, (__int64)v38, v40, v8, 0LL);
      *a2 = v35;
      if ( !v35 )
        break;
      v9 -= v27;
      v12 += v27;
      do
        a2 = (_QWORD *)*a2;
      while ( *a2 );
      if ( !v9 || v12 - *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 52LL) >= 0 )
        goto LABEL_61;
      v23 = v44;
    }
    v9 = 0;
LABEL_61:
    LockArray_high = v40;
    *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 4LL) = v12;
  }
  v13 = SpinLock[41];
  if ( v9 >= v13 )
  {
    v14 = SpinLock[32];
    v15 = SpinLock[31];
    if ( (int)(v13 + v14 - SpinLock[37] - v15) < 0 && (int)(v13 + v14 - SpinLock[70] - v15) < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v49[0] = SpinLock;
        v49[1] = 0LL;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
          (unsigned int)v49,
          (_DWORD)SpinLock,
          v13,
          v14);
      }
      v16 = TcpBeginTcbSend((int)SpinLock, 0, (__int64)v39, (__int64)v38, LockArray_high, v8, 0LL);
      *a2 = v16;
      if ( v16 )
        a2 = (_QWORD *)v16;
    }
  }
  *a2 = 0LL;
  v17 = v45;
  if ( v45 )
  {
    v18 = *((_QWORD *)SpinLock + 85);
    if ( v18 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock + 85));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v19 = *((_QWORD *)SpinLock + 2);
    v20 = v39[0] & 2;
    memset(&v46[1], 0, 0xD0uLL);
    v46[3] = *((_QWORD *)SpinLock + 84);
    v46[10] = 0LL;
    LODWORD(v46[9]) = 0;
    v46[5] = v18;
    LOWORD(v46[7]) = 6;
    v46[1] = *((_QWORD *)SpinLock + 83);
    v46[2] = SpinLock + 28;
    HIDWORD(v46[7]) = v38[0];
    v46[4] = *((_QWORD *)SpinLock + 3);
    HIDWORD(v46[6]) = *((unsigned __int16 *)SpinLock + 85);
    HIDWORD(v46[8]) = SpinLock[68];
    do
    {
      v46[0] = v17;
      v21 = v17;
      if ( v17[20] )
      {
        LOWORD(v46[6]) = -1;
      }
      else
      {
        LOWORD(v46[6]) = 16;
        LOWORD(v46[8]) = v20;
      }
      v17 = (_QWORD *)*v17;
      *v21 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v19 + 48) + 16LL))(*(_QWORD *)(v19 + 40), v46);
    }
    while ( v17 );
    if ( v18 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v18);
  }
  else
  {
LABEL_28:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
