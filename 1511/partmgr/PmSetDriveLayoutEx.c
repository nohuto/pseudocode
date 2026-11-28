/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C0017D5C
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C0016E5C (PmCreateSpacesMetadata.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C0017C98 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlSetDriveLayout @ 0x1C001A330 (PmIoctlSetDriveLayout.c)
 *     PmDeleteSpacesMetadata @ 0x1C001C08C (PmDeleteSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 *     PmCreateDisk @ 0x1C0017C68 (PmCreateDisk.c)
 */

int __fastcall PmSetDriveLayoutEx(PDEVICE_OBJECT *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int result; // eax
  DWORD PartitionStyle; // r8d
  __int128 v5; // xmm0
  struct _CREATE_DISK v6; // [rsp+20h] [rbp-28h] BYREF

  if ( a2->PartitionCount )
  {
    result = IoWritePartitionTableEx(a1[2], a2);
    if ( result >= 0 )
    {
      PmInvalidatePartitionTableCache(a1);
      return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
    }
  }
  else
  {
    PartitionStyle = a2->PartitionStyle;
    *(_OWORD *)&v6.PartitionStyle = a2->PartitionStyle;
    *(_QWORD *)&v6.Gpt.DiskId.Data4[4] = 0LL;
    if ( PartitionStyle )
    {
      if ( PartitionStyle == 1 )
      {
        v5 = *(_OWORD *)&a2->Mbr.Signature;
        v6.Gpt.MaxPartitionCount = 0;
        *(_OWORD *)&v6.Mbr.Signature = v5;
      }
    }
    else
    {
      v6.Mbr.Signature = a2->Mbr.Signature;
    }
    return PmCreateDisk(a1, &v6);
  }
  return result;
}
