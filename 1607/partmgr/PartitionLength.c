/*
 * XREFs of PartitionLength @ 0x1C00017E4
 * Callers:
 *     PmGivePartition @ 0x1C0004F84 (PmGivePartition.c)
 *     PmTakePartition @ 0x1C000A45C (PmTakePartition.c)
 *     PmStitchPartition @ 0x1C000B284 (PmStitchPartition.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001604C (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C0016E20 (PartitionIoctlDsm.c)
 *     PartitionIoctlBandmgmt @ 0x1C0018754 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C00189D4 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001AB48 (PartitionIoctlGetPartitionInfo.c)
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
