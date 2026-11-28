/*
 * XREFs of RtlFindSetBits_0 @ 0x1C0028B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall RtlFindSetBits_0(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  return RtlFindSetBits(BitMapHeader, NumberToFind, HintIndex);
}
