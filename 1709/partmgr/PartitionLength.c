/*
 * XREFs of PartitionLength @ 0x1C000240C
 * Callers:
 *     PmGivePartition @ 0x1C0007210 (PmGivePartition.c)
 *     PmPartitionChanged @ 0x1C000941C (PmPartitionChanged.c)
 *     PmTakePartition @ 0x1C000DA98 (PmTakePartition.c)
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 *     PartitionIoctlBandmgmt @ 0x1C001A3F0 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001A514 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A868 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C001B680 (PartitionIoctlDsm.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022588 (PartitionIoctlGetPartitionInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionLength(__int64 a1, char a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rcx

  v2 = 0LL;
  v3 = (_QWORD *)((-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + 272 + a1);
  if ( (_QWORD *)*v3 != v3 )
    return *(_QWORD *)(v3[1] + 16LL) + *(_QWORD *)(v3[1] + 32LL);
  return v2;
}
