/*
 * XREFs of TcpBwAllocateBuckets @ 0x1C00C1A60
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00C1990 (TcpBwInitializeBandwidthBlock.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

void *__fastcall TcpBwAllocateBuckets(_BYTE *a1, __int64 a2)
{
  void *v3; // rax
  void *v4; // rdi

  if ( *a1 >= (unsigned __int8)TcpBwBucketPoolCount )
    *a1 = 0;
  v3 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * (unsigned __int8)*a1 + 8], a2);
  v4 = v3;
  if ( v3 )
    memset(v3, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * (unsigned __int8)*a1]);
  return v4;
}
