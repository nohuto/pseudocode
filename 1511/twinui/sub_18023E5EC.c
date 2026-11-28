/*
 * XREFs of sub_18023E5EC @ 0x18023E5EC
 * Callers:
 *     sub_18015E1E0 @ 0x18015E1E0 (sub_18015E1E0.c)
 * Callees:
 *     sub_18023BA14 @ 0x18023BA14 (sub_18023BA14.c)
 */

void *__fastcall sub_18023E5EC(void *a1, char a2)
{
  sub_18023BA14((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
