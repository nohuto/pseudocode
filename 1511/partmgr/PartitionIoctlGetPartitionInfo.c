/*
 * XREFs of PartitionIoctlGetPartitionInfo @ 0x1C001957C
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00021C0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PartitionLength @ 0x1C00025E4 (PartitionLength.c)
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PartitionIoctlGetPartitionInfo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  int DriveLayout; // edi
  _QWORD *v6; // rsi

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) >= 0x20u )
  {
    v6 = (_QWORD *)a2[3];
    memset(v6, 0, 0x20uLL);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 32) + 48LL), Executive, 0, 0, 0LL);
    if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v4 + 16) + 52LL) & 1) != 0 )
      PmInvalidatePartitionTableCache(*(_QWORD **)(v4 + 32));
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v4 + 32), 0LL);
    if ( DriveLayout >= 0 )
    {
      if ( *(_DWORD *)(v4 + 112) )
      {
        DriveLayout = -1073741808;
      }
      else
      {
        *v6 = *(_QWORD *)(v4 + 120);
        v6[1] = PartitionLength(v4, 1);
        *((_DWORD *)v6 + 4) = *(_DWORD *)(v4 + 148);
        *((_DWORD *)v6 + 5) = *(_DWORD *)(v4 + 136);
        *((_BYTE *)v6 + 24) = *(_BYTE *)(v4 + 144);
        *((_BYTE *)v6 + 25) = *(_BYTE *)(v4 + 145);
        *((_BYTE *)v6 + 26) = *(_BYTE *)(v4 + 146);
        *((_BYTE *)v6 + 27) = *(_BYTE *)(v4 + 140);
        a2[7] = 32LL;
      }
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 32) + 48LL), 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
