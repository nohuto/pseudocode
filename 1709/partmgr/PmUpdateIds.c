/*
 * XREFs of PmUpdateIds @ 0x1C00246D4
 * Callers:
 *     PmValidateIds @ 0x1C001A9DC (PmValidateIds.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C93C (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C00030CC (PmGetSnapshotData.c)
 *     PmWritePartitionTable @ 0x1C0008818 (PmWritePartitionTable.c)
 *     PmSetSnapshotData @ 0x1C000CDD0 (PmSetSnapshotData.c)
 *     PmUpdateIdsGpt @ 0x1C00247CC (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C0024934 (PmUpdateIdsMbr.c)
 */

__int64 __fastcall PmUpdateIds(struct _DEVICE_EXTENSION *a1, struct SC_DISK_LAYOUT *a2)
{
  struct _KMUTANT *v4; // r15
  int SnapshotData; // eax
  PVOID v6; // rbx
  int v7; // esi
  int v8; // ebp
  __int64 v9; // rdx
  unsigned int v11; // [rsp+70h] [rbp+18h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0;
  P = 0LL;
  v4 = (struct _KMUTANT *)*((_QWORD *)PmControlObject + 8);
  SnapshotData = PmGetSnapshotData((__int64)a1, (__int64)a2, &P, &v11);
  v6 = P;
  v7 = SnapshotData;
  if ( SnapshotData >= 0 )
  {
    v8 = *((_DWORD *)P + 5);
    if ( v8 == 1 )
      *((_DWORD *)P + 5) = 2;
    KeWaitForSingleObject(&v4[2], Executive, 0, 0, 0LL);
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        LOBYTE(v9) = v8 == 1;
        PmUpdateIdsGpt(a2, v9);
      }
    }
    else
    {
      PmUpdateIdsMbr(a2);
    }
    KeReleaseMutex(v4 + 2, 0);
    v7 = PmWritePartitionTable(*((_QWORD *)a1 + 2), a2);
    if ( v7 >= 0 && v8 == 1 )
      v7 = PmSetSnapshotData(a1, a2, (__int64)v6, v11);
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v7;
}
