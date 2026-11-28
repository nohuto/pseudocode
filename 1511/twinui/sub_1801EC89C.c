/*
 * XREFs of sub_1801EC89C @ 0x1801EC89C
 * Callers:
 *     sub_18015AD10 @ 0x18015AD10 (sub_18015AD10.c)
 * Callees:
 *     sub_1801EC658 @ 0x1801EC658 (sub_1801EC658.c)
 */

void *__fastcall sub_1801EC89C(void *a1, char a2)
{
  sub_1801EC658((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
