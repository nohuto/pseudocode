/*
 * XREFs of TcpBwAllocateBuckets @ 0x1C00B8CD0
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00B8C00 (TcpBwInitializeBandwidthBlock.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

void *__fastcall TcpBwAllocateBuckets(_BYTE *a1)
{
  void *v2; // rax
  void *v3; // rdi

  if ( *a1 >= (unsigned __int8)TcpBwBucketPoolCount )
    *a1 = 0;
  v2 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * (unsigned __int8)*a1 + 8]);
  v3 = v2;
  if ( v2 )
    memset(v2, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * (unsigned __int8)*a1]);
  return v3;
}
