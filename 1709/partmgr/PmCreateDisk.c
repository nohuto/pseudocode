/*
 * XREFs of PmCreateDisk @ 0x1C0020A20
 * Callers:
 *     PmSetDriveLayoutEx @ 0x1C00208E8 (PmSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C0020A54 (PmIoctlCreateDisk.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0022734 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 *     PmCreatePartitionTable @ 0x1C0008AF8 (PmCreatePartitionTable.c)
 */

__int64 __fastcall PmCreateDisk(struct _DEVICE_EXTENSION *a1, struct _CREATE_DISK *a2)
{
  __int64 result; // rax

  result = PmCreatePartitionTable(*((_QWORD *)a1 + 2), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx(a1, 0LL);
  }
  return result;
}
