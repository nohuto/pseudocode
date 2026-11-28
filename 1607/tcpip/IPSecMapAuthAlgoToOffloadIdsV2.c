/*
 * XREFs of IPSecMapAuthAlgoToOffloadIdsV2 @ 0x1C021463C
 * Callers:
 *     IPSecInterfaceSupportsAuthAlgoV2 @ 0x1C017A85C (IPSecInterfaceSupportsAuthAlgoV2.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0214384 (IPSecFillAuthInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecMapAuthAlgoToOffloadIdsV2(char a1)
{
  switch ( a1 )
  {
    case 0:
      return 1LL;
    case 1:
      return 2LL;
    case 2:
      return 4LL;
    case 3:
      return 8LL;
    case 4:
      return 16LL;
  }
  return 32LL;
}
