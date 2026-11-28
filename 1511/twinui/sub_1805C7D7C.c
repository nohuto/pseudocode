/*
 * XREFs of sub_1805C7D7C @ 0x1805C7D7C
 * Callers:
 *     sub_1805C7C1C @ 0x1805C7C1C (sub_1805C7C1C.c)
 * Callees:
 *     sub_1805C7438 @ 0x1805C7438 (sub_1805C7438.c)
 */

char __fastcall sub_1805C7D7C(_BYTE *a1, unsigned __int8 a2)
{
  char v2; // r8
  char v3; // bl

  v2 = a1[164];
  v3 = 1;
  if ( (v2 & 1) == 0
    || (v2 & 0x20) != 0 && (v2 & 0x30) != 0x30
    || (a1[160] & 5) != 5
    || (v2 & 0x40) != 0
    || !a1[188] && !sub_1805C7438((__int64)a1, a2) )
  {
    return 0;
  }
  return v3;
}
