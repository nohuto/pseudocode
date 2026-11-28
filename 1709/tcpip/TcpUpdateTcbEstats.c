/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C00869F8
 * Callers:
 *     TcpBwStartOutboundEstimation @ 0x1C006882C (TcpBwStartOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1C00688AC (TcpBwStartInboundEstimation.c)
 *     TcpSetTcbConnectionObject @ 0x1C00694D4 (TcpSetTcbConnectionObject.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpContinueCreateAndConnect @ 0x1C008AFD8 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00A170C (TcpBeginTcbRcvWndTuning.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C00A1800 (TcpTcbStartFineRttEstimation.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C012D624 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C012D65C (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C012D6D0 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0137DC4 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C009DC9C (TcpTcbGetBestRttEstimate.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C011F9DC (TcpTcbTotalReassembly.c)
 *     TcpBwFreeBuckets @ 0x1C012D7A4 (TcpBwFreeBuckets.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C012D7F8 (TcpBwInitializeBandwidthBlock.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // r13
  PVOID *v3; // rax
  __int64 v4; // rax
  unsigned __int16 v5; // r12
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // r14d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rcx
  PVOID PoolWithTag; // rax
  __int64 v28; // rsi
  unsigned int v29; // ebx
  KSPIN_LOCK *v30; // rbp
  KSPIN_LOCK v31; // rbx
  KSPIN_LOCK v32; // rax
  bool v33; // cf
  void *v34; // rax
  void *v35; // rbx
  unsigned int v36; // eax
  __int16 v37; // cx
  __int64 v38; // rbp
  unsigned int v39; // ebx
  __int64 v40; // rax
  KSPIN_LOCK v41; // rbx
  KSPIN_LOCK *v42; // rsi
  KSPIN_LOCK v43; // rax
  void *v44; // rax
  void *v45; // rbx
  unsigned int v46; // eax
  unsigned int BestRttEstimate; // r8d
  __int16 v48; // dx
  __int16 v49; // ax
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // r9
  unsigned __int16 v52; // dx
  unsigned __int64 v53; // rcx
  unsigned __int16 v54; // ax
  void *v55; // rcx
  void *v56; // rcx
  KIRQL v57; // al
  unsigned int LockArray_high; // edx
  KIRQL v59; // r15
  KSPIN_LOCK v60; // rbx
  KSPIN_LOCK *v61; // rsi
  unsigned __int64 v62; // rcx
  unsigned int v63; // ecx
  unsigned int v64; // edx
  unsigned __int64 v65; // rax
  unsigned int v66; // ebp
  __int64 v67; // rsi
  unsigned int v68; // ecx
  KSPIN_LOCK v69; // rbx
  KSPIN_LOCK *v70; // r14
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rcx
  unsigned int v73; // edx
  __int64 v74; // rcx
  void *v75; // rcx
  __int64 v76; // rdx
  int v77; // eax
  _DWORD *v78; // rcx
  __int64 v79; // rcx
  _QWORD *v80; // rcx
  _DWORD *v81; // rcx
  void *v82; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_WORD *)(a1 + 584);
  if ( v1 && !*(_QWORD *)(a1 + 688) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
    *(_QWORD *)(a1 + 688) = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, 0x58uLL);
    else
      *(_WORD *)(a1 + 584) = 0;
  }
  v3 = *(PVOID **)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 1) != 0 )
  {
    if ( !*v3 )
    {
      **(_QWORD **)(a1 + 688) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x4E706354u);
      v55 = **(void ***)(a1 + 688);
      if ( v55 )
      {
        memset(v55, 0, 0x38uLL);
        _InterlockedAdd(&TcpEstatsDataCount, 1u);
      }
      else
      {
        *(_WORD *)(a1 + 584) &= ~1u;
      }
    }
  }
  else if ( v3 && *v3 )
  {
    ExFreePoolWithTag(*v3, 0);
    **(_QWORD **)(a1 + 688) = 0LL;
    _InterlockedDecrement(&TcpEstatsDataCount);
  }
  v4 = *(_QWORD *)(a1 + 688);
  v5 = 2;
  if ( (*(_BYTE *)(a1 + 584) & 4) == 0 )
  {
    if ( v4 )
    {
      v6 = *(void **)(v4 + 8);
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) = 0LL;
      }
    }
    goto LABEL_11;
  }
  if ( *(_QWORD *)(v4 + 8) )
    goto LABEL_11;
  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
  v56 = *(void **)(*(_QWORD *)(a1 + 688) + 8LL);
  if ( !v56 )
  {
    *(_WORD *)(a1 + 584) &= ~4u;
    goto LABEL_11;
  }
  memset(v56, 0, 0x58uLL);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 48LL) = 3;
  v57 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v59 = v57;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v60 = MEMORY[0xFFFFF78000000008];
    v61 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v61[3] )
    {
      v61[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)v61, MEMORY[0xFFFFF78000000008]);
      v61[3] = v60;
    }
    v62 = v61[2];
  }
  else
  {
    v62 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 52LL) = v62 / 0x3E8;
  v63 = *(_DWORD *)(a1 + 148);
  v64 = *(_DWORD *)(a1 + 192);
  if ( (v63 & 0x80000000) != 0 )
    v63 = 0;
  if ( (v64 & 0x80000000) != 0 )
  {
    v64 = 0;
    goto LABEL_129;
  }
  v65 = v63;
  if ( v63 >= v64 )
LABEL_129:
    v65 = v64;
  if ( *(_QWORD *)(a1 + 280) < v65 )
    v66 = 0;
  else
    v66 = (v64 < v63) + 1;
  v67 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL);
  if ( *(_DWORD *)(v67 + 48) != v66 )
  {
    v68 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v69 = MEMORY[0xFFFFF78000000008];
      v70 = &TimerTable[51 * v68];
      if ( MEMORY[0xFFFFF78000000008] != v70[3] )
      {
        v70[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v68], MEMORY[0xFFFFF78000000008]);
        v70[3] = v69;
      }
      v71 = v70[2];
    }
    else
    {
      v71 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v72 = v71 / 0x3E8;
    if ( *(_DWORD *)(v67 + 48) != 3 )
      *(_DWORD *)(v67 + 16LL * *(int *)(v67 + 48) + 4) += v72 - *(_DWORD *)(v67 + 52);
    ++*(_DWORD *)(v67 + 16LL * v66);
    *(_DWORD *)(v67 + 52) = v72;
    *(_DWORD *)(v67 + 48) = v66;
  }
  KeLowerIrql(v59);
  v73 = *(_DWORD *)(a1 + 192);
  v74 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL);
  if ( v73 >= *(_DWORD *)(a1 + 196) )
    *(_DWORD *)(v74 + 72) = v73;
  else
    *(_DWORD *)(v74 + 68) = v73;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 76LL) = *(_DWORD *)(a1 + 196);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 80LL) = *(_DWORD *)(a1 + 196);
LABEL_11:
  v7 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x4E706354u);
      v75 = *(void **)(*(_QWORD *)(a1 + 688) + 16LL);
      if ( v75 )
      {
        memset(v75, 0, 0x98uLL);
        LOBYTE(v76) = 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 88LL) = -1;
        v77 = TcpComputeRtoTcbSendInternal(a1, v76);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 112LL) = v77;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 108LL) = v77;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 120LL) = *(_DWORD *)(a1 + 164);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 584) &= ~2u;
      }
    }
  }
  else if ( v7 )
  {
    v8 = *(void **)(v7 + 16);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v80 = *(_QWORD **)(*(_QWORD *)(a1 + 688) + 24LL);
      if ( v80 )
      {
        *v80 = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 688) + 24LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 24LL) + 4LL) = *(_DWORD *)(a1 + 280)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 688) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 584) &= ~8u;
      }
    }
  }
  else if ( v9 )
  {
    v10 = *(void **)(v9 + 24);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 24LL) = 0LL;
    }
  }
  v11 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v11 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v81 = *(_DWORD **)(*(_QWORD *)(a1 + 688) + 32LL);
      if ( v81 )
      {
        *v81 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 688) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 584) &= ~0x10u;
      }
    }
  }
  else if ( v11 )
  {
    v12 = *(void **)(v11 + 32);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 32LL) = 0LL;
    }
  }
  v13 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v13 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v82 = *(void **)(*(_QWORD *)(a1 + 688) + 40LL);
      if ( v82 )
      {
        memset(v82, 0, 0x30uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 4LL) = *(_DWORD *)(a1 + 360);
        **(_DWORD **)(*(_QWORD *)(a1 + 688) + 40LL) = *(_DWORD *)(a1 + 360);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 44LL) = *(_DWORD *)(a1 + 360);
      }
      else
      {
        *(_WORD *)(a1 + 584) &= ~0x20u;
      }
    }
  }
  else if ( v13 )
  {
    v14 = *(void **)(v13 + 40);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = 0LL;
    }
  }
  v15 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
  {
    v16 = *(_QWORD *)(v15 + 48);
    if ( v16 )
    {
      if ( *(_DWORD *)v16 )
        goto LABEL_30;
      goto LABEL_53;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = FsbAllocate(TcpFineRttPool);
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL);
    if ( v16 )
    {
LABEL_53:
      *(_QWORD *)v16 = 0LL;
      *(_QWORD *)(v16 + 8) = 0LL;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_DWORD *)(v16 + 24) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 12LL) = -1;
      goto LABEL_30;
    }
    *(_WORD *)(a1 + 584) &= ~0x40u;
  }
  else if ( v15 )
  {
    v26 = *(_DWORD **)(v15 + 48);
    if ( v26 )
      *v26 = 0;
  }
LABEL_30:
  v17 = 1000;
  v18 = *(_QWORD *)(a1 + 688);
  if ( *(char *)(a1 + 584) >= 0 )
  {
    if ( v18 )
    {
      v25 = *(_QWORD *)(v18 + 56);
      if ( v25 )
      {
        TcpBwFreeBuckets(v25);
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 688) + 56LL), 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) = 0LL;
      }
    }
  }
  else if ( !*(_QWORD *)(v18 + 56) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
    v38 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL);
    if ( v38 )
    {
      *(_DWORD *)(v38 + 40) = 0;
      *(_BYTE *)(v38 + 44) = 0;
      v39 = HIDWORD(KeGetPcr()[1].LockArray);
      memset((void *)v38, 0, 0x28uLL);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v40 = v39;
        v41 = MEMORY[0xFFFFF78000000008];
        v42 = &TimerTable[51 * v40];
        if ( MEMORY[0xFFFFF78000000008] != v42[3] )
        {
          v50 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v51 = PerformanceFrequency;
          v52 = *((_WORD *)v42 + 16);
          v53 = ((1000000 * HIDWORD(v50.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v50.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v50.LowPart)
              / PerformanceFrequency.QuadPart;
          if ( v52 )
            v5 = v52 - 1;
          if ( (__int64)(v42[v5 + 5] - v50.QuadPart) > 0 )
            v42[v52 + 5] = v42[v5 + 5];
          else
            v42[v52 + 5] = v50.QuadPart;
          if ( (__int64)(v42[v5 + 11] - v53) > 0 )
          {
            v42[v52 + 11] = v42[v5 + 11];
            v53 = v42[v5 + 11];
          }
          else
          {
            v42[v52 + 11] = v53;
          }
          v42[v52 + 8] = v51.QuadPart;
          v42[v52 + 14] = v41;
          v54 = *((_WORD *)v42 + 16) + 1;
          v42[2] = v53;
          v42[3] = v41;
          *((_WORD *)v42 + 16) = v54 % 3u;
        }
        v43 = v42[2];
      }
      else
      {
        LODWORD(v43) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      *(_DWORD *)(v38 + 20) = v43;
      v33 = TcpBwBucketPoolCount != 0;
      *(_BYTE *)(v38 + 16) = TcpBwBucketPoolCount - 1;
      if ( !v33 )
        *(_BYTE *)(v38 + 16) = 0;
      v44 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v38 + 16) + 8]);
      v45 = v44;
      if ( v44 )
        memset(v44, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v38 + 16)]);
      *(_QWORD *)(v38 + 32) = v45;
      if ( v45 )
      {
        if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0
          || (v46 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
        {
          v46 = *(_DWORD *)(a1 + 528);
        }
        if ( v46 >> 3 > 0x3E8 )
          BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
        else
          BestRttEstimate = 1000;
        *(_DWORD *)(v38 + 24) = BestRttEstimate
                              / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v38 + 16)]
                               - 1);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
        }
        v48 = 128;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
        }
        v48 = 0;
      }
      v49 = v48 | *(_WORD *)(a1 + 584) & 0xFF7F;
      *(_WORD *)(a1 + 584) = v49;
      if ( (v49 & 0x80u) == 0 )
      {
        TcpBwFreeBuckets(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL));
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 688) + 56LL), 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) = 0LL;
      }
    }
    else
    {
      *(_WORD *)(a1 + 584) &= ~0x80u;
    }
  }
  v19 = *(_QWORD *)(a1 + 688);
  if ( (*(_WORD *)(a1 + 584) & 0x100) == 0 )
  {
    if ( !v19 )
      goto LABEL_39;
    goto LABEL_34;
  }
  v21 = *(_QWORD *)(v19 + 64);
  if ( !v21 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) = FsbAllocate(TcpRcvBwPool);
    v28 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
    if ( !v28 )
    {
      *(_WORD *)(a1 + 584) &= ~0x100u;
      goto LABEL_38;
    }
    *(_BYTE *)(v28 + 45) &= 0xFCu;
    *(_DWORD *)(v28 + 40) = 0;
    *(_BYTE *)(v28 + 44) = 0;
    *(_DWORD *)(v28 + 48) = 0;
    v29 = HIDWORD(KeGetPcr()[1].LockArray);
    memset((void *)v28, 0, 0x28uLL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v30 = &TimerTable[51 * v29];
      v31 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v30[3] )
      {
        v30[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)v30, MEMORY[0xFFFFF78000000008]);
        v30[3] = v31;
      }
      v32 = v30[2];
    }
    else
    {
      LODWORD(v32) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(v28 + 20) = v32;
    v33 = TcpBwBucketPoolCount != 0;
    *(_BYTE *)(v28 + 16) = TcpBwBucketPoolCount - 1;
    if ( !v33 )
      *(_BYTE *)(v28 + 16) = 0;
    v34 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v28 + 16) + 8]);
    v35 = v34;
    if ( v34 )
      memset(v34, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v28 + 16)]);
    *(_QWORD *)(v28 + 32) = v35;
    if ( v35 )
    {
      if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0
        || (v36 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      {
        v36 = *(_DWORD *)(a1 + 528);
      }
      if ( v36 >> 3 > 0x3E8 )
        v17 = TcpTcbGetBestRttEstimate(a1);
      *(_DWORD *)(v28 + 24) = v17
                            / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v28 + 16)]
                             - 1);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
      }
      v37 = 256;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
      }
      v37 = 0;
    }
    goto LABEL_72;
  }
  if ( !*(_DWORD *)(v21 + 40) )
  {
    *(_BYTE *)(v21 + 45) &= 0xFCu;
    *(_DWORD *)(v21 + 40) = 0;
    *(_BYTE *)(v21 + 44) = 0;
    *(_DWORD *)(v21 + 48) = 0;
    v37 = (TcpBwInitializeBandwidthBlock(a1) & 1) << 8;
LABEL_72:
    *(_WORD *)(a1 + 584) = v37 | *(_WORD *)(a1 + 584) & 0xFEFF;
  }
LABEL_38:
  if ( (*(_WORD *)(a1 + 584) & 0x100) != 0 )
    goto LABEL_39;
  v19 = *(_QWORD *)(a1 + 688);
LABEL_34:
  v20 = *(_QWORD *)(v19 + 64);
  if ( v20 )
  {
    TcpBwFreeBuckets(v20);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 40LL) = 0;
  }
LABEL_39:
  v22 = *(_QWORD *)(a1 + 688);
  if ( (*(_WORD *)(a1 + 584) & 0x200) != 0 )
  {
    v78 = *(_DWORD **)(v22 + 72);
    if ( v78 )
    {
      if ( *v78 )
        return *(_WORD *)(a1 + 584) != v1 ? 0xC0000017 : 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) = FsbAllocate(qword_1C01F72D8);
      v79 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL);
      if ( !v79 )
      {
        *(_WORD *)(a1 + 584) &= ~0x200u;
        return *(_WORD *)(a1 + 584) != v1 ? 0xC0000017 : 0;
      }
      *(_QWORD *)v79 = 0LL;
      *(_QWORD *)(v79 + 8) = 0LL;
      *(_QWORD *)(v79 + 16) = 0LL;
      *(_DWORD *)(v79 + 24) = 0;
      v78 = *(_DWORD **)(*(_QWORD *)(a1 + 688) + 72LL);
    }
    *v78 = *(_DWORD *)(a1 + 568);
  }
  else if ( v22 )
  {
    v23 = *(_QWORD *)(v22 + 72);
    if ( v23 )
    {
      *(_QWORD *)v23 = 0LL;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_DWORD *)(v23 + 24) = 0;
    }
  }
  return *(_WORD *)(a1 + 584) != v1 ? 0xC0000017 : 0;
}
