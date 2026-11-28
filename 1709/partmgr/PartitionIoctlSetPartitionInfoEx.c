/*
 * XREFs of PartitionIoctlSetPartitionInfoEx @ 0x1C00226A4
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0003F10 (PmPartitionDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1C0020AE8 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionInfoEx(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int DriveLayout; // ebx
  struct _SET_PARTITION_INFORMATION_EX *v4; // rsi

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x78u )
  {
    v4 = *(struct _SET_PARTITION_INFORMATION_EX **)(a2 + 24);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 64LL), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v2 + 32), 0LL);
    if ( DriveLayout >= 0 )
      DriveLayout = PmSetPartitionInformationEx(v2, v4);
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 64LL), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)DriveLayout;
}
