/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C001E8A4
 * Callers:
 *     PmIoctlSetDriveLayout @ 0x1C001C4B8 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C001C684 (PmIoctlSetDriveLayoutEx.c)
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001F804 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 *     PmCreateDisk @ 0x1C001E874 (PmCreateDisk.c)
 */

__int64 __fastcall PmSetDriveLayoutEx(
        _DEVICE_OBJECT **a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 PartitionStyle; // r8
  __int128 v6; // xmm0
  __int64 result; // rax
  struct _CREATE_DISK v8; // [rsp+20h] [rbp-28h] BYREF

  if ( a2->PartitionCount )
  {
    result = PcWritePartitionTable(a1[2], a2, a3, a4);
    if ( (int)result >= 0 )
    {
      PmInvalidatePartitionTableCache(a1);
      return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
    }
  }
  else
  {
    PartitionStyle = a2->PartitionStyle;
    memset(&v8.Mbr, 0, 20);
    v8.PartitionStyle = PartitionStyle;
    if ( (_DWORD)PartitionStyle )
    {
      if ( (_DWORD)PartitionStyle == 1 )
      {
        v6 = *(_OWORD *)&a2->Mbr.Signature;
        v8.Gpt.MaxPartitionCount = 0;
        *(_OWORD *)&v8.Mbr.Signature = v6;
      }
    }
    else
    {
      v8.Mbr.Signature = a2->Mbr.Signature;
    }
    return PmCreateDisk(a1, &v8, PartitionStyle, a4);
  }
  return result;
}
