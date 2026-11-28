/*
 * XREFs of sub_180257FF0 @ 0x180257FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180257ED0 @ 0x180257ED0 (sub_180257ED0.c)
 */

_QWORD *__fastcall sub_180257FF0(_QWORD *a1, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_180257ED0(a1, a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
