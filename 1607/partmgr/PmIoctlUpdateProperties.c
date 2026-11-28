/*
 * XREFs of PmIoctlUpdateProperties @ 0x1C001C9D0
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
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
