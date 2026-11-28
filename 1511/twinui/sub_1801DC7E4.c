/*
 * XREFs of sub_1801DC7E4 @ 0x1801DC7E4
 * Callers:
 *     sub_18027EEE0 @ 0x18027EEE0 (sub_18027EEE0.c)
 * Callees:
 *     sub_18027F544 @ 0x18027F544 (sub_18027F544.c)
 *     sub_18027F72C @ 0x18027F72C (sub_18027F72C.c)
 */

char __fastcall sub_1801DC7E4(__int64 a1, int a2)
{
  char v2; // bl

  v2 = 0;
  if ( a2 == 2 && ((unsigned __int8)sub_18027F72C(a1) || (unsigned __int8)sub_18027F544(a1)) )
    return 1;
  return v2;
}
