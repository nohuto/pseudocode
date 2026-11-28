/*
 * XREFs of sub_180534018 @ 0x180534018
 * Callers:
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_180532820 @ 0x180532820 (sub_180532820.c)
 * Callees:
 *     sub_180533BB8 @ 0x180533BB8 (sub_180533BB8.c)
 */

char __fastcall sub_180534018(__int64 a1)
{
  char result; // al

  result = 0;
  if ( !*(_BYTE *)(a1 + 269) )
    return sub_180533BB8(a1, *(_DWORD *)(a1 + 140));
  return result;
}
