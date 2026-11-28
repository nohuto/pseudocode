/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C0009A90
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C007B628 (TcpBeginTcbRcvWndTuning.c)
 *     TcpBwStartInboundEstimation @ 0x1C007B6E0 (TcpBwStartInboundEstimation.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C007B750 (TcpTcbStartFineRttEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C007C24C (TcpBwStartOutboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00B7C24 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00B86C8 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C01227F4 (TcpTcbStopFineRttEstimation.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0126124 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0070948 (TcpTcbGetBestRttEstimate.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C007DCC8 (TcpRecordLimitOnTcbSend.c)
 *     TcpBwInitializeRcvBwBlock @ 0x1C00B8BEC (TcpBwInitializeRcvBwBlock.c)
 *     TcpBwFreeBuckets @ 0x1C00B8E6C (TcpBwFreeBuckets.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0115E1C (TcpTcbTotalReassembly.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v2; // si
  PVOID *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // ebp
  __int64 v13; // rax
  __int64 v14; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  PVOID PoolWithTag; // rax
  void *v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r15
  KSPIN_LOCK *v25; // r14
  KSPIN_LOCK v26; // rbx
  LARGE_INTEGER v27; // rax
  LARGE_INTEGER v28; // r9
  LARGE_INTEGER v29; // r8
  unsigned __int16 v30; // dx
  unsigned __int64 v31; // rcx
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // ax
  KSPIN_LOCK v34; // rax
  char v35; // cl
  unsigned int v36; // eax
  unsigned int BestRttEstimate; // r8d
  char v38; // al
  __int16 v39; // cx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r14
  KSPIN_LOCK *v43; // r15
  KSPIN_LOCK v44; // rbx
  KSPIN_LOCK v45; // rax
  char v46; // cl
  void *v47; // rbx
  unsigned int v48; // eax
  char v49; // al
  __int64 v50; // rcx
  _DWORD *v51; // rcx
  _DWORD *v52; // rcx
  _QWORD *v53; // rcx
  void *v54; // rcx
  int v55; // eax
  void *v56; // rcx
  void *v57; // rcx
  unsigned int v58; // edx
  __int64 v59; // rcx
  _QWORD *v60; // rcx
  _DWORD *v61; // rcx
  void *v62; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_WORD *)(a1 + 552);
  if ( v2 && !*(_QWORD *)(a1 + 664) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
    *(_QWORD *)(a1 + 664) = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, 0x58uLL);
    else
      *(_WORD *)(a1 + 552) = 0;
  }
  v4 = *(PVOID **)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 1) != 0 )
  {
    if ( !*v4 )
    {
      **(_QWORD **)(a1 + 664) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4E706354u);
      v56 = **(void ***)(a1 + 664);
      if ( v56 )
      {
        memset(v56, 0, 0x48uLL);
        _InterlockedIncrement(&TcpEstatsDataCount);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~1u;
      }
    }
  }
  else if ( v4 && *v4 )
  {
    ExFreePoolWithTag(*v4, 0);
    **(_QWORD **)(a1 + 664) = 0LL;
    _InterlockedDecrement(&TcpEstatsDataCount);
  }
  v5 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v5 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
      v57 = *(void **)(*(_QWORD *)(a1 + 664) + 8LL);
      if ( v57 )
      {
        memset(v57, 0, 0x58uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 48LL) = 3;
        v1 = KfRaiseIrql(2u);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 52LL) = TcpQueryMicrosecondCount(
                                                                         HIDWORD(KeGetPcr()[1].LockArray),
                                                                         0)
                                                                     / 0x3E8uLL;
        TcpRecordLimitOnTcbSend(a1, 0LL);
        KeLowerIrql(v1);
        v58 = *(_DWORD *)(a1 + 192);
        v59 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
        if ( v58 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v59 + 72) = v58;
        else
          *(_DWORD *)(v59 + 68) = v58;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 76LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 80LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~4u;
      }
    }
  }
  else if ( v5 )
  {
    v16 = *(void **)(v5 + 8);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x4E706354u);
      v54 = *(void **)(*(_QWORD *)(a1 + 664) + 16LL);
      if ( v54 )
      {
        memset(v54, 0, 0x90uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 108LL) = -1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 100LL) = -1;
        v55 = TcpComputeRtoTcbSend(a1, 0LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 128LL) = v55;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 124LL) = v55;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 136LL) = *(_DWORD *)(a1 + 168);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 132LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664)
                                                                                               + 16LL)
                                                                                   + 136LL);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~2u;
      }
    }
  }
  else if ( v6 )
  {
    v21 = *(void **)(v6 + 16);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v60 = *(_QWORD **)(*(_QWORD *)(a1 + 664) + 24LL);
      if ( v60 )
      {
        *v60 = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 24LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) + 4LL) = *(_DWORD *)(a1 + 264)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 664) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~8u;
      }
    }
  }
  else if ( v7 )
  {
    v17 = *(void **)(v7 + 24);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v61 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL);
      if ( v61 )
      {
        *v61 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~0x10u;
      }
    }
  }
  else if ( v8 )
  {
    v18 = *(void **)(v8 + 32);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 32LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v62 = *(void **)(*(_QWORD *)(a1 + 664) + 40LL);
      if ( v62 )
      {
        memset(v62, 0, 0x30uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 4LL) = *(_DWORD *)(a1 + 332);
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 40LL) = *(_DWORD *)(a1 + 332);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 44LL) = *(_DWORD *)(a1 + 332);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~0x20u;
      }
    }
  }
  else if ( v9 )
  {
    v19 = *(void **)(v9 + 40);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
  {
    v23 = *(_QWORD *)(v10 + 48);
    if ( v23 )
    {
      if ( *(_DWORD *)v23 )
        goto LABEL_16;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) = FsbAllocate(TcpFineRttPool);
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL);
      if ( !v23 )
      {
        *(_WORD *)(a1 + 552) &= ~0x40u;
        goto LABEL_16;
      }
    }
    *(_QWORD *)v23 = 0LL;
    *(_QWORD *)(v23 + 8) = 0LL;
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_DWORD *)(v23 + 24) = 0;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 12LL) = -1;
    goto LABEL_16;
  }
  if ( v10 )
  {
    v51 = *(_DWORD **)(v10 + 48);
    if ( v51 )
      *v51 = 0;
  }
LABEL_16:
  v11 = *(_QWORD *)(a1 + 664);
  v12 = 1000;
  if ( *(char *)(a1 + 552) < 0 )
  {
    if ( !*(_QWORD *)(v11 + 56) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v24 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL);
      if ( v24 )
      {
        *(_DWORD *)(v24 + 40) = 0;
        *(_BYTE *)(v24 + 44) = 0;
        LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
        memset((void *)v24, 0, 0x28uLL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v25 = &TimerTable[48 * v1];
          v26 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v25[3] )
          {
            v27 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v28 = PerformanceFrequency;
            v29 = v27;
            v30 = *((_WORD *)v25 + 16);
            v31 = (((1000000 * HIDWORD(v27.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v27.LowPart)
                / PerformanceFrequency.QuadPart
                + ((1000000 * HIDWORD(v27.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
            if ( v30 )
              v32 = v30 - 1;
            else
              v32 = 2;
            if ( (__int64)(v25[v32 + 5] - v29.QuadPart) > 0 )
              v25[v30 + 5] = v25[v32 + 5];
            else
              v25[v30 + 5] = v29.QuadPart;
            if ( (__int64)(v25[v32 + 11] - v31) > 0 )
            {
              v25[v30 + 11] = v25[v32 + 11];
              v31 = v25[v32 + 11];
            }
            else
            {
              v25[v30 + 11] = v31;
            }
            v25[v30 + 8] = v28.QuadPart;
            v25[v30 + 14] = v26;
            v33 = *((_WORD *)v25 + 16) + 1;
            v25[2] = v31;
            v25[3] = v26;
            *((_WORD *)v25 + 16) = v33 % 3;
          }
          v34 = v25[2];
        }
        else
        {
          LODWORD(v34) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v35 = TcpBwBucketPoolCount;
        *(_DWORD *)(v24 + 20) = v34;
        *(_BYTE *)(v24 + 16) = v35 - 1;
        if ( !v35 )
          *(_BYTE *)(v24 + 16) = 0;
        v1 = FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v24 + 16) + 8]);
        if ( v1 )
          memset((void *)v1, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v24 + 16)]);
        *(_QWORD *)(v24 + 32) = v1;
        if ( v1 )
        {
          if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0
            || (v36 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
          {
            v36 = *(_DWORD *)(a1 + 496);
          }
          if ( v36 >> 3 > 0x3E8 )
            BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
          else
            BestRttEstimate = 1000;
          *(_DWORD *)(v24 + 24) = BestRttEstimate
                                / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16
                                                                                     * *(unsigned __int8 *)(v24 + 16)]
                                 - 1);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
          }
          v38 = 1;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
          }
          v38 = 0;
        }
        v39 = *(_WORD *)(a1 + 552) & 0xFF7F | ((v38 & 1) << 7);
        *(_WORD *)(a1 + 552) = v39;
        if ( (v39 & 0x80u) == 0 )
        {
          TcpBwFreeBuckets(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL));
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 664) + 56LL), 0);
          *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) = 0LL;
        }
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~0x80u;
      }
    }
  }
  else if ( v11 )
  {
    v50 = *(_QWORD *)(v11 + 56);
    if ( v50 )
    {
      TcpBwFreeBuckets(v50);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 664) + 56LL), 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) = 0LL;
    }
  }
  v13 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
  {
    v40 = *(_QWORD *)(v13 + 64);
    if ( v40 )
    {
      if ( *(_DWORD *)(v40 + 40) )
      {
LABEL_74:
        if ( (*(_BYTE *)(a1 + 553) & 1) == 0 )
        {
          v41 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL);
          if ( v41 )
            goto LABEL_77;
        }
        goto LABEL_20;
      }
      v49 = TcpBwInitializeRcvBwBlock(a1);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) = FsbAllocate(TcpRcvBwPool);
      v42 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL);
      if ( !v42 )
      {
        *(_WORD *)(a1 + 552) &= ~0x100u;
        goto LABEL_74;
      }
      *(_BYTE *)(v42 + 45) &= 0xFCu;
      *(_DWORD *)(v42 + 40) = 0;
      *(_BYTE *)(v42 + 44) = 0;
      *(_DWORD *)(v42 + 48) = 0;
      LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
      memset((void *)v42, 0, 0x28uLL);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v43 = &TimerTable[48 * v1];
        v44 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v43[3] )
        {
          v43[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)v43, MEMORY[0xFFFFF78000000008]);
          v43[3] = v44;
        }
        v45 = v43[2];
      }
      else
      {
        LODWORD(v45) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v46 = TcpBwBucketPoolCount;
      *(_DWORD *)(v42 + 20) = v45;
      *(_BYTE *)(v42 + 16) = v46 - 1;
      if ( !v46 )
        *(_BYTE *)(v42 + 16) = 0;
      v47 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v42 + 16) + 8]);
      if ( v47 )
        memset(v47, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v42 + 16)]);
      *(_QWORD *)(v42 + 32) = v47;
      if ( v47 )
      {
        if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0
          || (v48 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
        {
          v48 = *(_DWORD *)(a1 + 496);
        }
        if ( v48 >> 3 > 0x3E8 )
          v12 = TcpTcbGetBestRttEstimate(a1);
        *(_DWORD *)(v42 + 24) = v12
                              / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v42 + 16)]
                               - 1);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
        }
        v49 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
        }
        v49 = 0;
      }
    }
    *(_WORD *)(a1 + 552) = *(_WORD *)(a1 + 552) & 0xFEFF | ((v49 & 1) << 8);
    goto LABEL_74;
  }
  if ( v13 )
  {
    v41 = *(_QWORD *)(v13 + 64);
    if ( v41 )
    {
LABEL_77:
      TcpBwFreeBuckets(v41);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL) = 0;
    }
  }
LABEL_20:
  if ( (*(_WORD *)(a1 + 552) & 0x200) != 0 )
  {
    v52 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL);
    if ( v52 )
    {
      if ( !*v52 )
        *v52 = *(_DWORD *)(a1 + 536);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 72LL) = FsbAllocate(qword_1C01BEDD8);
      v53 = *(_QWORD **)(*(_QWORD *)(a1 + 664) + 72LL);
      if ( v53 )
      {
        *v53 = 0LL;
        v53[1] = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL) = *(_DWORD *)(a1 + 536);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~0x200u;
      }
    }
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 664);
    if ( v14 )
    {
      v22 = *(_QWORD **)(v14 + 72);
      if ( v22 )
      {
        *v22 = 0LL;
        v22[1] = 0LL;
      }
    }
  }
  if ( v2 == *(_WORD *)(a1 + 552) )
    return 0LL;
  else
    return 3221225495LL;
}
