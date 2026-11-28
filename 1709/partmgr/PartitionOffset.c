/*
 * XREFs of PartitionOffset @ 0x1C000232C
 * Callers:
 *     PmPartitionRedirect @ 0x1C000CF54 (PmPartitionRedirect.c)
 *     PmGrowPartition @ 0x1C000E720 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 *     PartitionIoctlBandmgmt @ 0x1C001A3F0 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlQueryProperty @ 0x1C001B134 (PartitionIoctlQueryProperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionOffset(__int64 a1, char a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rax

  v2 = 0LL;
  v3 = a1 + 272 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF0uLL);
  if ( *(_QWORD *)v3 != v3 )
    return *(_QWORD *)(*(_QWORD *)v3 + 24LL);
  return v2;
}
