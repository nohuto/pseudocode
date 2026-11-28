/*
 * XREFs of PartitionIoctlGetPartitionInfoEx @ 0x1C001A868
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0003F10 (PmPartitionDeviceControl.c)
 * Callees:
 *     PartitionLength @ 0x1C000240C (PartitionLength.c)
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 *     memset @ 0x1C0009F00 (memset.c)
 */

__int64 __fastcall PartitionIoctlGetPartitionInfoEx(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  _OWORD *v5; // rbp
  int DriveLayout; // edi

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) < 0x90u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v5 = (_OWORD *)a2[3];
    memset(v5, 0, 0x90uLL);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 32) + 64LL), Executive, 0, 0, 0LL);
    if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v4 + 16) + 52LL) & 1) != 0 )
      PmInvalidatePartitionTableCache(*(_QWORD **)(v4 + 32));
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v4 + 32), 0LL);
    if ( DriveLayout >= 0 )
    {
      *v5 = *(_OWORD *)(v4 + 112);
      v5[1] = *(_OWORD *)(v4 + 128);
      v5[2] = *(_OWORD *)(v4 + 144);
      v5[3] = *(_OWORD *)(v4 + 160);
      v5[4] = *(_OWORD *)(v4 + 176);
      v5[5] = *(_OWORD *)(v4 + 192);
      v5[6] = *(_OWORD *)(v4 + 208);
      v5[7] = *(_OWORD *)(v4 + 224);
      v5[8] = *(_OWORD *)(v4 + 240);
      *((_QWORD *)v5 + 2) = PartitionLength(v4, 1);
      a2[7] = 144LL;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 32) + 64LL), 0);
  }
  return (unsigned int)DriveLayout;
}
