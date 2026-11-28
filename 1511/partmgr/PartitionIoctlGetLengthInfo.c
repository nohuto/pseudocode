/*
 * XREFs of PartitionIoctlGetLengthInfo @ 0x1C0013388
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00021C0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PartitionLength @ 0x1C00025E4 (PartitionLength.c)
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PartitionIoctlGetLengthInfo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 *v5; // r14
  int DriveLayout; // edi

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) < 8u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v5 = (__int64 *)a2[3];
    *v5 = 0LL;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 32) + 48LL), Executive, 0, 0, 0LL);
    if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v4 + 16) + 52LL) & 1) != 0 )
      PmInvalidatePartitionTableCache(*(_QWORD **)(v4 + 32));
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v4 + 32), 0LL);
    if ( DriveLayout >= 0 )
    {
      *v5 = PartitionLength(v4, 1);
      a2[7] = 8LL;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 32) + 48LL), 0);
  }
  return (unsigned int)DriveLayout;
}
