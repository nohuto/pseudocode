/*
 * XREFs of PmUpdateIds @ 0x1C001DA5C
 * Callers:
 *     PmValidateIds @ 0x1C0016968 (PmValidateIds.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C2C8 (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0003384 (PmGetSnapshotData.c)
 *     PmSetSnapshotData @ 0x1C00097C8 (PmSetSnapshotData.c)
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 *     PmUpdateIdsGpt @ 0x1C001DB4C (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001DCB0 (PmUpdateIdsMbr.c)
 */

__int64 __fastcall PmUpdateIds(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char v4; // bp
  struct _KMUTANT *v5; // r15
  int SnapshotData; // eax
  PVOID v7; // rbx
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // r9d
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0;
  P = 0LL;
  v4 = 0;
  v5 = (struct _KMUTANT *)*((_QWORD *)PmControlObject + 8);
  SnapshotData = PmGetSnapshotData(a1, (__int64)a2, &P, &v13);
  v7 = P;
  v8 = SnapshotData;
  if ( SnapshotData >= 0 )
  {
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *((_DWORD *)P + 5) = 2;
      v4 = 1;
    }
    KeWaitForSingleObject(&v5[2], Executive, 0, 0, 0LL);
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
      {
        LOBYTE(v9) = v4;
        PmUpdateIdsGpt(a2, v9);
      }
    }
    else
    {
      PmUpdateIdsMbr(a2);
    }
    KeReleaseMutex(v5 + 2, 0);
    v8 = PcWritePartitionTable(*(_DEVICE_OBJECT **)(a1 + 16), a2, v10, v11);
    if ( v8 >= 0 && v4 )
      v8 = PmSetSnapshotData(a1, a2, (__int64)v7, v13);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)v8;
}
