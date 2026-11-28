/*
 * XREFs of sub_1802344D4 @ 0x1802344D4
 * Callers:
 *     sub_18015E150 @ 0x18015E150 (sub_18015E150.c)
 * Callees:
 *     sub_180234308 @ 0x180234308 (sub_180234308.c)
 */

void *__fastcall sub_1802344D4(void *a1, char a2)
{
  sub_180234308((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
