/*
 * XREFs of PartitionLength @ 0x1C0001034
 * Callers:
 *     PmGivePartition @ 0x1C00060D8 (PmGivePartition.c)
 *     PmTakePartition @ 0x1C000C5C4 (PmTakePartition.c)
 *     PmStitchPartition @ 0x1C000D40C (PmStitchPartition.c)
 *     PartitionIoctlBandmgmt @ 0x1C0018008 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001812C (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00181E8 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C0019180 (PartitionIoctlDsm.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0020914 (PartitionIoctlGetPartitionInfo.c)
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
