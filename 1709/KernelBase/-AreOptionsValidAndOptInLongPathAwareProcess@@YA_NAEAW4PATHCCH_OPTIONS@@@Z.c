/*
 * XREFs of ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x180047268
 * Callers:
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180046644 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180069328 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x1800472C8 (RtlAreLongPathsEnabled.c)
 */

char __fastcall AreOptionsValidAndOptInLongPathAwareProcess(enum PATHCCH_OPTIONS *a1)
{
  int v1; // edx

  v1 = *a1;
  if ( (*a1 & 1) != 0 && (v1 & 6) != 0 && (((v1 & 6) - 1LL) & v1 & 6) != 0
    || (v1 & 6) != 0 && (*a1 & 1) == 0
    || (v1 & 0x11) != 0 && (((v1 & 0x11) - 1LL) & v1 & 0x11) != 0 )
  {
    return 0;
  }
  if ( (v1 & 7) == 1 )
  {
    if ( RtlAreLongPathsEnabled() )
      *a1 |= 2u;
    else
      *a1 |= 4u;
  }
  return 1;
}
