/*
 * XREFs of PmIoctlUpdateProperties @ 0x1C0017D98
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmIoctlUpdateProperties(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v1 + 48), Executive, 0, 0, 0LL);
  PmInvalidatePartitionTableCache((_QWORD *)v1);
  PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v1, 0LL);
  KeReleaseMutex((PRKMUTEX)(v1 + 48), 0);
  return 0LL;
}
