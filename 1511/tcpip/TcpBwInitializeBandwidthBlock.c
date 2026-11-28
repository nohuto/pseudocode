/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C00B8C00
 * Callers:
 *     TcpBwInitializeRcvBwBlock @ 0x1C00B8BEC (TcpBwInitializeRcvBwBlock.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C00B8CB0 (TcpBwGetBestNonZeroRttEstimate.c)
 *     TcpBwAllocateBuckets @ 0x1C00B8CD0 (TcpBwAllocateBuckets.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebx
  __int64 v5; // rdx
  __int64 Buckets; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  memset((void *)a2, 0, 0x28uLL);
  *(_DWORD *)(a2 + 20) = TcpQueryMicrosecondCount(LockArray_high, 0);
  *(_BYTE *)(a2 + 16) = TcpBwBucketPoolCount - 1;
  Buckets = TcpBwAllocateBuckets(a2 + 16, v5);
  *(_QWORD *)(a2 + 32) = Buckets;
  if ( Buckets )
  {
    *(_DWORD *)(a2 + 24) = (unsigned int)TcpBwGetBestNonZeroRttEstimate(a1)
                         / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(a2 + 16)] - 1);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
    }
    return 0;
  }
}
