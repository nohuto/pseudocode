/*
 * XREFs of PciGetBarRequirementCount @ 0x1C003F278
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0032380 (PciBuildRequirementsList.c)
 * Callees:
 *     PciResizableBarGetInfoPtr @ 0x1C0009488 (PciResizableBarGetInfoPtr.c)
 */

__int64 __fastcall PciGetBarRequirementCount(__int64 a1)
{
  unsigned int i; // [rsp+20h] [rbp-28h]
  unsigned int v3; // [rsp+24h] [rbp-24h]
  _WORD *InfoPtr; // [rsp+30h] [rbp-18h]

  v3 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    for ( i = 0; i < 6; ++i )
      v3 += RtlNumberOfSetBitsUlongPtr(*(unsigned int *)&InfoPtr[2 * i + 2]);
  }
  return v3;
}
