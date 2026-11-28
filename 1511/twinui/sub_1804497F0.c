/*
 * XREFs of sub_1804497F0 @ 0x1804497F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044946C @ 0x18044946C (sub_18044946C.c)
 */

void *__fastcall sub_1804497F0(void *a1, char a2)
{
  sub_18044946C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
