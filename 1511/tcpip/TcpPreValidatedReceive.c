/*
 * XREFs of TcpPreValidatedReceive @ 0x1C003EE90
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C006BBE0 (TcpNlClientReceiveDatagrams.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C0079060 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     Template_qqqqqxxiq @ 0x1C00BADD8 (Template_qqqqqxxiq.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     TcpEncodeIpHash @ 0x1C0119684 (TcpEncodeIpHash.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

__int64 __fastcall TcpPreValidatedReceive(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbp
  unsigned __int64 v5; // r15
  _QWORD *v6; // rsi
  __int64 v7; // r12
  __int64 v8; // rcx
  _DWORD *v9; // rax
  char *v10; // r14
  KSPIN_LOCK *v11; // rbp
  KSPIN_LOCK v12; // rdi
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // r8
  LARGE_INTEGER v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rbx
  bool v20; // zf
  BOOL v21; // edi
  unsigned int v22; // r8d
  _QWORD *v23; // rdi
  unsigned __int16 v24; // r13
  _QWORD *v25; // rbx
  unsigned __int16 v26; // r15
  unsigned __int16 *v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rax
  char v32; // al
  _QWORD *v33; // rdx
  __int16 v34; // di
  __int16 v35; // bp
  __int64 v36; // rbx
  char *v37; // rdi
  signed __int32 v38; // ebx
  KSPIN_LOCK *v39; // rbx
  __int64 result; // rax
  __int64 v41; // rax
  __int64 v42; // r12
  int v43; // ebp
  __int64 v44; // r8
  int v45; // ebp
  int v46; // eax
  __int64 v47; // r9
  __int64 v48; // rax
  PKSPIN_LOCK v49; // rsi
  __int64 v50; // rcx
  __int16 v51; // ax
  KSPIN_LOCK v52; // rbx
  KSPIN_LOCK *v53; // rbp
  unsigned __int64 v54; // rbx
  unsigned __int64 v55; // rbx
  KSPIN_LOCK v56; // r14
  int v57; // eax
  __int16 v58; // cx
  int v59; // eax
  LARGE_INTEGER v60; // rdx
  LONG v61; // r8d
  unsigned int v62; // ebx
  signed int ActiveProcessorCount; // eax
  __int64 v64; // rbp
  __int64 v65; // r13
  int v66; // edx
  signed __int32 v67; // eax
  int v68; // eax
  __int16 v69; // ax
  int LockArray_high; // ecx
  unsigned int v71; // [rsp+60h] [rbp-88h]
  __int64 v72; // [rsp+68h] [rbp-80h]
  __int64 v73; // [rsp+68h] [rbp-80h]
  unsigned __int64 v74; // [rsp+70h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-70h] BYREF
  _QWORD *v76; // [rsp+80h] [rbp-68h]
  char *v77; // [rsp+88h] [rbp-60h]
  __int64 v78; // [rsp+90h] [rbp-58h]
  unsigned __int64 v79; // [rsp+98h] [rbp-50h]
  unsigned __int16 v81; // [rsp+F8h] [rbp+10h] BYREF
  unsigned __int16 v82; // [rsp+100h] [rbp+18h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a1;
  v5 = (unsigned int)v3;
  v6 = a2;
  v71 = v3;
  v7 = a3;
  v8 = 24 * v3;
  v76 = a2;
  v9 = qword_1C01BEEE0;
  v10 = (char *)ReceiveDpcTable + v8;
  v78 = v8;
  v74 = v5;
  *((_DWORD *)v10 + 5) = 1;
  v77 = v10;
  ++v9[16 * (unsigned __int64)(unsigned int)v5];
  v79 = (unsigned __int64)(unsigned int)v5 << 6;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v11 = &TimerTable[48 * v5];
    v12 = MEMORY[0xFFFFF78000000008];
    v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v14 = PerformanceFrequency;
    v15 = v13;
    v16 = (((1000000 * HIDWORD(v13.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
         + 1000000LL * v13.LowPart)
        / PerformanceFrequency.QuadPart
        + ((1000000 * HIDWORD(v13.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
    if ( v11 )
    {
      v17 = *((_WORD *)v11 + 16);
      if ( v17 )
        v18 = v17 - 1;
      else
        v18 = 2;
      if ( (__int64)(v11[v18 + 5] - v15.QuadPart) > 0 )
        v11[v17 + 5] = v11[v18 + 5];
      else
        v11[v17 + 5] = v15.QuadPart;
      if ( (__int64)(v11[v18 + 11] - v16) > 0 )
      {
        v11[v17 + 11] = v11[v18 + 11];
        v16 = v11[v18 + 11];
      }
      else
      {
        v11[v17 + 11] = v16;
      }
      v11[v17 + 8] = v14.QuadPart;
      v11[v17 + 14] = v12;
      *((_WORD *)v11 + 16) = (unsigned __int16)(*((_WORD *)v11 + 16) + 1) % 3;
    }
    v11[2] = v16;
    v11[3] = v12;
    v4 = a1;
  }
  else
  {
    v16 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v19 = v16 / 0x3E8;
  *((_DWORD *)v10 + 1) = v19;
  v20 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
  v21 = !v20;
  if ( v20 || *((_WORD *)v10 + 7) )
  {
    if ( (*((_DWORD *)v10 + 3) & 1) != v21 && v20 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_88fe713d8212ec0534246ffd64192ae6_Traceguids, 0LL);
      }
      v62 = v19 + 10;
      if ( !v62 )
        v62 = 1;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v64 = 0LL;
        v65 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick(&TimerTable[v64], v62);
          v64 += 48LL;
          --v65;
        }
        while ( v65 );
        v4 = a1;
      }
    }
    do
    {
      v66 = *((_DWORD *)v10 + 4);
      v67 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01BDD80, 0);
      *((_DWORD *)v10 + 4) = v67;
      v22 = TcpMpcb[2 * (v67 & 1) + 1];
    }
    while ( v66 != v67 );
  }
  else
  {
    v22 = 0;
  }
  *((_WORD *)v10 + 7) = v22;
  *((_DWORD *)v10 + 3) ^= (v21 ^ (unsigned __int8)*((_DWORD *)v10 + 3)) & 1;
  *((_DWORD *)v10 + 2) = v22;
  if ( SynAttackInProgress )
  {
    v68 = SynDropRate;
    if ( v22 > SynDropRate )
      v68 = v22;
    *((_DWORD *)v10 + 2) = v68;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_c43b14d35904c0e1298b56ba6f26761e_Traceguids,
      *((unsigned int *)v10 + 1));
  }
  v23 = 0LL;
  v24 = 0;
  v25 = v6;
  *(_QWORD *)(*(_QWORD *)(v4 + 128) + (v5 << 7) + 24) += v7;
  if ( v6 )
  {
    v26 = 0;
    while ( 1 )
    {
      v27 = (unsigned __int16 *)v25[9];
      if ( !v27 )
      {
        v23 = 0LL;
        v25[10] = 0LL;
        goto LABEL_31;
      }
      if ( !v23 || v26 != *v27 || v24 != v27[1] || v23[4] != v25[4] )
        break;
      v28 = (_QWORD *)v25[3];
      v29 = (_QWORD *)v23[3];
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( v29[1] != v28[1] || *v29 != *v28 )
          break;
      }
      else if ( *(_DWORD *)v29 != *(_DWORD *)v28 )
      {
        break;
      }
      v25[10] = 0LL;
LABEL_31:
      v25 = (_QWORD *)*v25;
      if ( !v25 )
      {
        v6 = v76;
        LODWORD(v10) = (_DWORD)v77;
        v5 = v74;
        goto LABEL_33;
      }
    }
    v24 = v27[1];
    v23 = v25;
    v26 = *v27;
    v30 = v25[1];
    if ( (unsigned __int8)*(_DWORD *)(v30 + 216) != 1 )
      goto LABEL_55;
    if ( (*(_DWORD *)(v30 + 216) & 0x1200) != 0 )
    {
      v31 = *(unsigned int *)(v30 + 208) | 0x80000000LL;
LABEL_30:
      v25[10] = v31;
      goto LABEL_31;
    }
    if ( (*(_DWORD *)(v30 + 216) & 0x500) != 0 )
    {
      v48 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v30 + 208), v26, v24, a1);
    }
    else
    {
LABEL_55:
      v41 = v25[4];
      v42 = v25[3];
      v81 = v27[1];
      v82 = v26;
      if ( *(_QWORD *)(v41 + 48) )
        v43 = *(_DWORD *)(v41 + 48);
      else
        v43 = RtlComputeToeplitzHash(
                &TcpToeplitzHashContext,
                **(_QWORD **)(v41 + 16),
                *(unsigned __int16 *)(a1 + 72),
                *(unsigned __int16 *)(a1 + 72));
      v44 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v42, v44, 0LL) ^ v43;
        v46 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v82, 2LL, 32LL);
        v47 = 34LL;
      }
      else
      {
        v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v42, v44, 0LL) ^ v43;
        v46 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v82, 2LL, 8LL);
        v47 = 10LL;
      }
      v48 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v81, 2LL, v47) ^ v46 ^ v45;
    }
    v31 = v48 | 0x80000000LL;
    goto LABEL_30;
  }
LABEL_33:
  v32 = 0;
  v33 = 0LL;
  v34 = 0;
  v35 = 0;
  if ( v6 )
  {
    do
    {
      v36 = v6[9];
      if ( v36 )
      {
        if ( v6[10] )
        {
          if ( v33 )
            TcpMatchReceive(a1, (_DWORD)v33, (_DWORD)v6, (_DWORD)v10, v34, v35, v32);
          v34 = *(_WORD *)(v36 + 2);
          v33 = v6;
          v35 = *(_WORD *)v36;
          v32 = *(_BYTE *)(v36 + 13);
        }
        else
        {
          v32 |= *(_BYTE *)(v36 + 13);
        }
      }
      else if ( v33 )
      {
        TcpMatchReceive(a1, (_DWORD)v33, (_DWORD)v6, (_DWORD)v10, v34, v35, v32);
        v33 = 0LL;
        v32 = 0;
      }
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
    v5 = v74;
    if ( v33 )
      TcpMatchReceive(a1, (_DWORD)v33, 0, (_DWORD)v10, v34, v35, v32);
  }
  v37 = (char *)ReceiveDpcTable + v78;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v78 + 20) & 4) != 0 )
  {
    v38 = *((_DWORD *)v37 + 1) + 100;
    if ( *((_DWORD *)v37 + 1) == -100 )
      v38 = 1;
    if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v38, 0) )
    {
      v49 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v49[1] & 8) != 0 )
      {
        v50 = *((unsigned int *)v49 + 81);
        if ( v38 )
        {
          if ( !(_DWORD)v50 || v38 - (int)v50 < 0 )
          {
            *((_DWORD *)v49 + 81) = v38;
            v51 = *((_WORD *)v49 + 4);
            if ( (v51 & 2) == 0 )
            {
              if ( (v51 & 4) != 0 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                    ((char *)v49 - (char *)TimerTable) / 384,
                    0);
                }
              }
              else
              {
                *((_WORD *)v49 + 4) = v51 | 4;
                LODWORD(v50) = HIDWORD(KeGetPcr()[1].LockArray);
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v52 = MEMORY[0xFFFFF78000000008];
                  v53 = &TimerTable[48 * v50];
                  if ( MEMORY[0xFFFFF78000000008] != v53[3] )
                  {
                    v53[2] = TcpConvertPerformanceCounterToMicroseconds(
                               (__int64)&TimerTable[48 * v50],
                               MEMORY[0xFFFFF78000000008]);
                    v53[3] = v52;
                  }
                  v54 = v53[2];
                }
                else
                {
                  v54 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                }
                v55 = v54 / 0x3E8;
                *((_DWORD *)v49 + 81) = v55 + 10;
                if ( (_DWORD)v55 == -10 )
                  *((_DWORD *)v49 + 81) = 1;
                v56 = v49[18];
                LOBYTE(v72) = 0;
                v57 = *((_DWORD *)v49 + 81);
                if ( v57 )
                {
                  v58 = *((_WORD *)v49 + 4);
                  if ( (v58 & 1) != 0 )
                    *((_WORD *)v49 + 4) = v58 & 0xFFFE;
                  v59 = v57 - v55;
                  if ( v59 <= 0 )
                    v73 = 1LL;
                  else
                    v73 = 10000LL * v59;
                  v60.QuadPart = -v73;
                  v20 = (v49[1] & 8) == 0;
                  v49[18] = v73 + MEMORY[0xFFFFF78000000008];
                  v72 = -v73;
                  if ( v20 )
                    v61 = 100;
                  else
                    v61 = 1;
                  KeSetTimerEx((PKTIMER)(v49 + 28), v60, v61, (PKDPC)(v49 + 20));
                }
                else
                {
                  v69 = *((_WORD *)v49 + 4);
                  if ( (v69 & 1) == 0 )
                  {
                    *((_WORD *)v49 + 4) = v69 | 1;
                    KeCancelTimer((PKTIMER)(v49 + 28));
                  }
                }
                if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
                {
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  Template_qqqqqxxiq(
                    LockArray_high,
                    ((char *)v49 - (char *)TimerTable) / 384,
                    (*((unsigned __int8 *)v49 + 8) >> 3) & 1,
                    1,
                    LockArray_high,
                    ((char *)v49 - (char *)TimerTable) / 384,
                    v55,
                    *((_DWORD *)v49 + 81),
                    v56,
                    v49[18],
                    v72,
                    (v49[1] & 8) != 0);
                }
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                    ((char *)v49 - (char *)TimerTable) / 384,
                    v55);
                }
              }
            }
          }
        }
      }
      KeReleaseSpinLockFromDpcLevel(v49);
    }
  }
  v39 = &TimerTable[48 * v5];
  if ( ++*((_DWORD *)v39 + 93) == 500 )
  {
    *((_BYTE *)v39 + 380) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v39 + 20), (PVOID)v5, 0LL, 0LL);
    *((_BYTE *)v39 + 380) = 0;
    *((_DWORD *)v39 + 93) = 0;
  }
  if ( (*((_DWORD *)v37 + 5) & 2) == 0 )
    --*(_DWORD *)((char *)qword_1C01BEEE0 + v79);
  result = *((unsigned int *)v37 + 5);
  if ( (result & 2) == 0 )
    result = TcpFlushDelay(v71, *((unsigned int *)v37 + 1));
  *((_DWORD *)v37 + 5) = 0;
  return result;
}
