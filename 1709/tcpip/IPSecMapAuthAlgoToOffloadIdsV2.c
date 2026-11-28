/*
 * XREFs of IPSecMapAuthAlgoToOffloadIdsV2 @ 0x1C023D5AC
 * Callers:
 *     IPSecInterfaceSupportsAuthAlgoV2 @ 0x1C018F1F0 (IPSecInterfaceSupportsAuthAlgoV2.c)
 *     IPSecFillAuthInfoV2 @ 0x1C023D2C4 (IPSecFillAuthInfoV2.c)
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
