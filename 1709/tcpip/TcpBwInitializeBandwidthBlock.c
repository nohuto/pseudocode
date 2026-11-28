/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C012D7F8
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpBwAllocateBuckets @ 0x1C012D730 (TcpBwAllocateBuckets.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C012D7D0 (TcpBwGetBestNonZeroRttEstimate.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebx
  void *Buckets; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  memset((void *)a2, 0, 0x28uLL);
  *(_DWORD *)(a2 + 20) = TcpQueryMicrosecondCount(LockArray_high, 0);
  *(_BYTE *)(a2 + 16) = TcpBwBucketPoolCount - 1;
  Buckets = TcpBwAllocateBuckets((_BYTE *)(a2 + 16));
  *(_QWORD *)(a2 + 32) = Buckets;
  if ( Buckets )
  {
    *(_DWORD *)(a2 + 24) = (unsigned int)TcpBwGetBestNonZeroRttEstimate(a1)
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
