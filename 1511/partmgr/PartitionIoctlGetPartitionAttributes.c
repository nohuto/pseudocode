/*
 * XREFs of PartitionIoctlGetPartitionAttributes @ 0x1C0014B20
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00021C0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0003E78 (PmGetPartitionAttributesMbr.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PartitionIoctlGetPartitionAttributes(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  _QWORD *v5; // r14
  int DriveLayout; // edi
  int v7; // eax

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) < 0x10u )
    return (unsigned int)-1073741789;
  v5 = (_QWORD *)a2[3];
  *v5 = 0LL;
  v5[1] = 0LL;
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 32) + 48LL), Executive, 0, 0, 0LL);
  if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v4 + 16) + 52LL) & 1) != 0 )
    PmInvalidatePartitionTableCache(*(_QWORD **)(v4 + 32));
  DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v4 + 32), 0LL);
  if ( DriveLayout >= 0 )
  {
    v7 = *(_DWORD *)(v4 + 112);
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        DriveLayout = -1073741808;
        goto LABEL_7;
      }
      v5[1] = *(_QWORD *)(v4 + 176);
      goto LABEL_6;
    }
    DriveLayout = PmGetPartitionAttributesMbr(*(_QWORD *)(v4 + 32), v5 + 1);
    if ( DriveLayout >= 0 )
LABEL_6:
      a2[7] = 16LL;
  }
LABEL_7:
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 32) + 48LL), 0);
  return (unsigned int)DriveLayout;
}
