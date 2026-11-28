/*
 * XREFs of sub_180519204 @ 0x180519204
 * Callers:
 *     sub_180518AF0 @ 0x180518AF0 (sub_180518AF0.c)
 *     sub_180518D10 @ 0x180518D10 (sub_180518D10.c)
 * Callees:
 *     sub_18011187C @ 0x18011187C (sub_18011187C.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 */

char __fastcall sub_180519204(__int64 a1)
{
  char v1; // di
  char result; // al

  v1 = *(_BYTE *)(a1 + 648);
  result = sub_18011187C();
  if ( result != v1 )
  {
    *(_BYTE *)(a1 + 648) = v1 == 0;
    return sub_180518E04(a1);
  }
  return result;
}
