/*
 * XREFs of PmCreateDisk @ 0x1C001E874
 * Callers:
 *     PmIoctlCreateDisk @ 0x1C001AEE0 (PmIoctlCreateDisk.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C001AFEC (PmIoctlDeleteDriveLayout.c)
 *     PmSetDriveLayoutEx @ 0x1C001E8A4 (PmSetDriveLayoutEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PcCreatePartitionTable @ 0x1C000B744 (PcCreatePartitionTable.c)
 */

__int64 __fastcall PmCreateDisk(_DEVICE_OBJECT **a1, struct _CREATE_DISK *a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  result = PcCreatePartitionTable(a1[2], a2, a3, a4);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  }
  return result;
}
