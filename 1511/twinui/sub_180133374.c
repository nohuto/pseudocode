/*
 * XREFs of sub_180133374 @ 0x180133374
 * Callers:
 *     sub_180044184 @ 0x180044184 (sub_180044184.c)
 *     sub_1801405A8 @ 0x1801405A8 (sub_1801405A8.c)
 *     sub_1802ECD6C @ 0x1802ECD6C (sub_1802ECD6C.c)
 *     sub_1802F9E2C @ 0x1802F9E2C (sub_1802F9E2C.c)
 *     sub_1803207D0 @ 0x1803207D0 (sub_1803207D0.c)
 *     sub_18033E178 @ 0x18033E178 (sub_18033E178.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 *     sub_180348550 @ 0x180348550 (sub_180348550.c)
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 *     sub_18034C814 @ 0x18034C814 (sub_18034C814.c)
 *     sub_18034C8BC @ 0x18034C8BC (sub_18034C8BC.c)
 *     sub_18034C950 @ 0x18034C950 (sub_18034C950.c)
 *     sub_18049EB60 @ 0x18049EB60 (sub_18049EB60.c)
 *     sub_18054CEEC @ 0x18054CEEC (sub_18054CEEC.c)
 *     sub_1805A0B18 @ 0x1805A0B18 (sub_1805A0B18.c)
 *     sub_1805B0B50 @ 0x1805B0B50 (sub_1805B0B50.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 *     sub_1805BCD30 @ 0x1805BCD30 (sub_1805BCD30.c)
 *     sub_1805C6514 @ 0x1805C6514 (sub_1805C6514.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180133374(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned int i; // eax
  int v4; // r9d

  v2 = 0LL;
  for ( i = 314159269; v2 < a2; i ^= (i >> 2) + 2080 * i + v4 )
  {
    v4 = *(unsigned __int8 *)(v2 + a1);
    ++v2;
  }
  return i & 0x7FFFFFFF;
}
