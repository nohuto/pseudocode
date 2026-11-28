/*
 * XREFs of PartitionIoctlSetPartitionInfo @ 0x1C00217A0
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0003F10 (PmPartitionDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1C0020AE8 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  BYTE *v3; // rax
  int DriveLayout; // ebx
  struct _SET_PARTITION_INFORMATION_EX v6; // [rsp+30h] [rbp-88h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) )
  {
    v3 = *(BYTE **)(a2 + 24);
    v6.PartitionStyle = PARTITION_STYLE_MBR;
    v6.Mbr.PartitionType = *v3;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 64LL), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v2 + 32), 0LL);
    if ( DriveLayout >= 0 )
    {
      if ( *(_DWORD *)(v2 + 112) )
        DriveLayout = -1073741808;
      else
        DriveLayout = PmSetPartitionInformationEx(v2, &v6);
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 64LL), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)DriveLayout;
}
