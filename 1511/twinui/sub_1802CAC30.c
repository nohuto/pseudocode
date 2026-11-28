/*
 * XREFs of sub_1802CAC30 @ 0x1802CAC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CAB00 @ 0x1802CAB00 (sub_1802CAB00.c)
 */

void *__fastcall sub_1802CAC30(void *a1, char a2)
{
  sub_1802CAB00((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
