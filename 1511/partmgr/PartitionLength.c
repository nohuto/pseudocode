/*
 * XREFs of PartitionLength @ 0x1C00025E4
 * Callers:
 *     PmGivePartition @ 0x1C00044C0 (PmGivePartition.c)
 *     PmTakePartition @ 0x1C0009A90 (PmTakePartition.c)
 *     PmStitchPartition @ 0x1C000A868 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C0013388 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlDsm @ 0x1C0013610 (PartitionIoctlDsm.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00139C0 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlBandmgmt @ 0x1C0015B24 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001957C (PartitionIoctlGetPartitionInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionLength(__int64 a1, char a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx

  result = 0LL;
  if ( a2 )
    v3 = (_QWORD *)(a1 + 256);
  else
    v3 = (_QWORD *)(a1 + 272);
  if ( (_QWORD *)*v3 != v3 )
    return *(_QWORD *)(v3[1] + 16LL) + *(_QWORD *)(v3[1] + 32LL);
  return result;
}
