/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C0060830
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0060A88 (TcpTcbGetBestRttEstimate.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebx
  __int64 v5; // rax
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rsi
  KSPIN_LOCK v8; // rax
  char v9; // cl
  void *v10; // rax
  void *v11; // rbx
  unsigned int v12; // eax
  unsigned int BestRttEstimate; // r8d

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  memset((void *)a2, 0, 0x28uLL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = LockArray_high;
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * v5];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v5], MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    LODWORD(v8) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = TcpBwBucketPoolCount;
  *(_DWORD *)(a2 + 20) = v8;
  *(_BYTE *)(a2 + 16) = v9 - 1;
  if ( !v9 )
    *(_BYTE *)(a2 + 16) = 0;
  v10 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(a2 + 16) + 8]);
  v11 = v10;
  if ( v10 )
    memset(v10, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(a2 + 16)]);
  *(_QWORD *)(a2 + 32) = v11;
  if ( v11 )
  {
    if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0 || (v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      v12 = *(_DWORD *)(a1 + 528);
    BestRttEstimate = 1000;
    if ( v12 >> 3 > 0x3E8 )
      BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
    *(_DWORD *)(a2 + 24) = BestRttEstimate
                         / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(a2 + 16)] - 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
    }
    return 0;
  }
}
