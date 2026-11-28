/*
 * XREFs of PartitionOffset @ 0x1C0001008
 * Callers:
 *     PmPartitionRedirect @ 0x1C000BA80 (PmPartitionRedirect.c)
 *     PmGrowPartition @ 0x1C000D1C4 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000D40C (PmStitchPartition.c)
 *     PartitionIoctlBandmgmt @ 0x1C0018008 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlQueryProperty @ 0x1C0018F00 (PartitionIoctlQueryProperty.c)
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
