/*
 * XREFs of sub_1802CAC70 @ 0x1802CAC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CAB6C @ 0x1802CAB6C (sub_1802CAB6C.c)
 */

void *__fastcall sub_1802CAC70(void *a1, char a2)
{
  sub_1802CAB6C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
