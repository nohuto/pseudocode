/*
 * XREFs of PmIoctlUpdateDriveSize @ 0x1C0023B80
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B10 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmIoctlUpdateDriveSize(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  int v4; // edi

  v2 = *(_QWORD *)(a1 + 64);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), a2);
  v4 = *((_DWORD *)a2 + 12);
  if ( v4 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
    PmInvalidatePartitionTableCache((_QWORD *)v2);
    PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
    KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
  }
  return (unsigned int)v4;
}
