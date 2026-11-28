/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C004237C
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpContinueCreateAndConnect @ 0x1C0042AFC (TcpContinueCreateAndConnect.c)
 *     TcpSetTcbConnectionObject @ 0x1C004E148 (TcpSetTcbConnectionObject.c)
 *     TcpBwStartInboundEstimation @ 0x1C004E3A4 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C004E418 (TcpBwStartOutboundEstimation.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00AC298 (TcpBeginTcbRcvWndTuning.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C00AC38C (TcpTcbStartFineRttEstimation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0128118 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0128150 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C01281C4 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C01314D4 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0060830 (TcpBwInitializeBandwidthBlock.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0060A88 (TcpTcbGetBestRttEstimate.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0079E68 (TcpRecordLimitOnTcbSend.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0118EA0 (TcpTcbTotalReassembly.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     TcpBwFreeBuckets @ 0x1C0128298 (TcpBwFreeBuckets.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // r14
  PVOID *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  PVOID PoolWithTag; // rax
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rax
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int16 v23; // ax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rsi
  unsigned int LockArray_high; // ebx
  __int64 v28; // rax
  KSPIN_LOCK v29; // rbx
  KSPIN_LOCK *v30; // rbp
  KSPIN_LOCK v31; // rax
  char v32; // cl
  void *v33; // rax
  void *v34; // rbx
  unsigned int v35; // eax
  unsigned int BestRttEstimate; // r8d
  __int16 v37; // cx
  _DWORD *v38; // rcx
  void *v39; // rcx
  __int64 v40; // rdx
  int v41; // eax
  _DWORD *v42; // rcx
  __int64 v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  KIRQL v46; // al
  __int64 v47; // rcx
  KIRQL v48; // bl
  __int64 v49; // r8
  unsigned int v50; // edx
  __int64 v51; // rcx
  _QWORD *v52; // rcx
  _DWORD *v53; // rcx
  void *v54; // rcx
  __int64 v55; // rcx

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
      v44 = **(void ***)(a1 + 688);
      if ( v44 )
      {
        memset(v44, 0, 0x38uLL);
        _InterlockedIncrement(&TcpEstatsDataCount);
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
  if ( (*(_BYTE *)(a1 + 584) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v4 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
      v45 = *(void **)(*(_QWORD *)(a1 + 688) + 8LL);
      if ( v45 )
      {
        memset(v45, 0, 0x58uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 48LL) = 3;
        v46 = KfRaiseIrql(2u);
        LODWORD(v47) = HIDWORD(KeGetPcr()[1].LockArray);
        v48 = v46;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 52LL) = TcpQueryMicrosecondCount(v47, 0LL) / 0x3E8uLL;
        TcpRecordLimitOnTcbSend(a1, 0LL, v49);
        KeLowerIrql(v48);
        v50 = *(_DWORD *)(a1 + 192);
        v51 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL);
        if ( v50 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v51 + 72) = v50;
        else
          *(_DWORD *)(v51 + 68) = v50;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 76LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 80LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 584) &= ~4u;
      }
    }
  }
  else if ( v4 )
  {
    v15 = *(void **)(v4 + 8);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v5 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x4E706354u);
      v39 = *(void **)(*(_QWORD *)(a1 + 688) + 16LL);
      if ( v39 )
      {
        memset(v39, 0, 0x98uLL);
        LOBYTE(v40) = 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 88LL) = -1;
        v41 = TcpComputeRtoTcbSendInternal(a1, v40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 112LL) = v41;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 108LL) = v41;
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
  else if ( v5 )
  {
    v20 = *(void **)(v5 + 16);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v52 = *(_QWORD **)(*(_QWORD *)(a1 + 688) + 24LL);
      if ( v52 )
      {
        *v52 = 0LL;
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
  else if ( v6 )
  {
    v16 = *(void **)(v6 + 24);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 24LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v53 = *(_DWORD **)(*(_QWORD *)(a1 + 688) + 32LL);
      if ( v53 )
      {
        *v53 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 688) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 584) &= ~0x10u;
      }
    }
  }
  else if ( v7 )
  {
    v17 = *(void **)(v7 + 32);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 32LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v54 = *(void **)(*(_QWORD *)(a1 + 688) + 40LL);
      if ( v54 )
      {
        memset(v54, 0, 0x30uLL);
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
  else if ( v8 )
  {
    v18 = *(void **)(v8 + 40);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 688);
  if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
  {
    v21 = *(_QWORD *)(v9 + 48);
    if ( v21 )
    {
      if ( *(_DWORD *)v21 )
        goto LABEL_16;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = FsbAllocate(TcpFineRttPool);
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL);
      if ( !v21 )
      {
        *(_WORD *)(a1 + 584) &= ~0x40u;
        goto LABEL_16;
      }
    }
    *(_QWORD *)v21 = 0LL;
    *(_QWORD *)(v21 + 8) = 0LL;
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_DWORD *)(v21 + 24) = 0;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 12LL) = -1;
    goto LABEL_16;
  }
  if ( v9 )
  {
    v38 = *(_DWORD **)(v9 + 48);
    if ( v38 )
      *v38 = 0;
  }
LABEL_16:
  v10 = *(_QWORD *)(a1 + 688);
  if ( *(char *)(a1 + 584) < 0 )
  {
    if ( *(_QWORD *)(v10 + 56) )
      goto LABEL_18;
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL);
    if ( !v22 )
    {
      *(_WORD *)(a1 + 584) &= ~0x80u;
      goto LABEL_18;
    }
    *(_DWORD *)(v22 + 40) = 0;
    *(_BYTE *)(v22 + 44) = 0;
    v23 = ((TcpBwInitializeBandwidthBlock(a1) & 1) << 7) | *(_WORD *)(a1 + 584) & 0xFF7F;
    *(_WORD *)(a1 + 584) = v23;
    if ( (v23 & 0x80u) != 0 )
      goto LABEL_18;
    v55 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL);
    goto LABEL_112;
  }
  if ( v10 )
  {
    v55 = *(_QWORD *)(v10 + 56);
    if ( v55 )
    {
LABEL_112:
      TcpBwFreeBuckets(v55);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 688) + 56LL), 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) = 0LL;
    }
  }
LABEL_18:
  v11 = *(_QWORD *)(a1 + 688);
  if ( (*(_WORD *)(a1 + 584) & 0x100) == 0 )
  {
    if ( !v11 )
      goto LABEL_20;
    goto LABEL_51;
  }
  v24 = *(_QWORD *)(v11 + 64);
  if ( !v24 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) = FsbAllocate(TcpRcvBwPool);
    v26 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
    if ( !v26 )
    {
      *(_WORD *)(a1 + 584) &= ~0x100u;
      goto LABEL_49;
    }
    *(_BYTE *)(v26 + 45) &= 0xFCu;
    *(_DWORD *)(v26 + 40) = 0;
    *(_BYTE *)(v26 + 44) = 0;
    *(_DWORD *)(v26 + 48) = 0;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    memset((void *)v26, 0, 0x28uLL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v28 = LockArray_high;
      v29 = MEMORY[0xFFFFF78000000008];
      v30 = &TimerTable[51 * v28];
      if ( MEMORY[0xFFFFF78000000008] != v30[3] )
      {
        v30[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v28], MEMORY[0xFFFFF78000000008]);
        v30[3] = v29;
      }
      v31 = v30[2];
    }
    else
    {
      LODWORD(v31) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v32 = TcpBwBucketPoolCount;
    *(_DWORD *)(v26 + 20) = v31;
    *(_BYTE *)(v26 + 16) = v32 - 1;
    if ( !v32 )
      *(_BYTE *)(v26 + 16) = 0;
    v33 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v26 + 16) + 8]);
    v34 = v33;
    if ( v33 )
      memset(v33, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v26 + 16)]);
    *(_QWORD *)(v26 + 32) = v34;
    if ( v34 )
    {
      if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0
        || (v35 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      {
        v35 = *(_DWORD *)(a1 + 528);
      }
      BestRttEstimate = 1000;
      if ( v35 >> 3 > 0x3E8 )
        BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
      *(_DWORD *)(v26 + 24) = BestRttEstimate
                            / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v26 + 16)]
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
    goto LABEL_73;
  }
  if ( !*(_DWORD *)(v24 + 40) )
  {
    *(_BYTE *)(v24 + 45) &= 0xFCu;
    *(_DWORD *)(v24 + 40) = 0;
    *(_BYTE *)(v24 + 44) = 0;
    *(_DWORD *)(v24 + 48) = 0;
    v37 = (TcpBwInitializeBandwidthBlock(a1) & 1) << 8;
LABEL_73:
    *(_WORD *)(a1 + 584) = v37 | *(_WORD *)(a1 + 584) & 0xFEFF;
  }
LABEL_49:
  if ( (*(_WORD *)(a1 + 584) & 0x100) != 0 )
    goto LABEL_20;
  v11 = *(_QWORD *)(a1 + 688);
LABEL_51:
  v25 = *(_QWORD *)(v11 + 64);
  if ( v25 )
  {
    TcpBwFreeBuckets(v25);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 40LL) = 0;
  }
LABEL_20:
  v12 = *(_QWORD *)(a1 + 688);
  if ( (*(_WORD *)(a1 + 584) & 0x200) != 0 )
  {
    v42 = *(_DWORD **)(v12 + 72);
    if ( v42 )
    {
      if ( *v42 )
        return *(_WORD *)(a1 + 584) != v1 ? 0xC0000017 : 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL) = FsbAllocate(qword_1C01E5198);
      v43 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL);
      if ( !v43 )
      {
        *(_WORD *)(a1 + 584) &= ~0x200u;
        return *(_WORD *)(a1 + 584) != v1 ? 0xC0000017 : 0;
      }
      *(_QWORD *)v43 = 0LL;
      *(_QWORD *)(v43 + 8) = 0LL;
      *(_QWORD *)(v43 + 16) = 0LL;
      *(_DWORD *)(v43 + 24) = 0;
      v42 = *(_DWORD **)(*(_QWORD *)(a1 + 688) + 72LL);
    }
    *v42 = *(_DWORD *)(a1 + 568);
  }
  else if ( v12 )
  {
    v19 = *(_QWORD *)(v12 + 72);
    if ( v19 )
    {
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_DWORD *)(v19 + 24) = 0;
    }
  }
  return *(_WORD *)(a1 + 584) != v1 ? 0xC0000017 : 0;
}
