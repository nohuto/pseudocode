/*
 * XREFs of sub_1802A37B0 @ 0x1802A37B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1802A37B0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F46E0;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
