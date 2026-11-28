/*
 * XREFs of PmCreateDisk @ 0x1C001E64C
 * Callers:
 *     PmSetDriveLayoutEx @ 0x1C001E530 (PmSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C001E680 (PmIoctlCreateDisk.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0020AC0 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 *     PcCreatePartitionTable @ 0x1C0007688 (PcCreatePartitionTable.c)
 */

__int64 __fastcall PmCreateDisk(_DEVICE_OBJECT **a1, struct _CREATE_DISK *a2)
{
  __int64 result; // rax

  result = PcCreatePartitionTable(a1[2], a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  }
  return result;
}
