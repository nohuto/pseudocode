/*
 * XREFs of QuadAlignOffset @ 0x1C00083DC
 * Callers:
 *     PartitionIoctlDsm @ 0x1C0016E20 (PartitionIoctlDsm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QuadAlignOffset(unsigned int a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx

  v2 = a1 + 7;
  if ( a1 + 7 < a1 )
  {
    *a2 = -1;
    return (unsigned int)-1073741675;
  }
  else
  {
    v3 = 0;
    *a2 = v2 & 0xFFFFFFF8;
  }
  return v3;
}
