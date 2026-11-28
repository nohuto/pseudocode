/*
 * XREFs of PmOfflineDiskWorkItem @ 0x1C0007E10
 * Callers:
 *     <none>
 * Callees:
 *     PmSetDiskAttributes @ 0x1C0004280 (PmSetDiskAttributes.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

void __fastcall PmOfflineDiskWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rbx
  int v3; // edi
  __int128 v4; // xmm0
  _QWORD v5[5]; // [rsp+30h] [rbp-38h] BYREF

  v2 = DeviceObject[8];
  v3 = (int)Context;
  memset((char *)v5 + 4, 0, 0x24uLL);
  KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
  v4 = *(_OWORD *)(v2 + 200);
  LODWORD(v5[0]) = 40;
  v5[2] = 3LL;
  v5[1] = 3LL;
  *(_OWORD *)&v5[3] = v4;
  if ( (int)PmSetDiskAttributes(v2, (__int64)v5, v3) >= 0 )
    PmInvalidatePartitionTableCache((_QWORD *)v2);
  KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
  _InterlockedExchange((volatile __int32 *)(v2 + 572), 0);
}
