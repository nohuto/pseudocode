/*
 * XREFs of sub_18030F630 @ 0x18030F630
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_1803217D4 @ 0x1803217D4 (sub_1803217D4.c)
 */

__int64 __fastcall sub_18030F630(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdi

  v2 = (_QWORD *)(a1 + 312);
  v3 = 2LL;
  do
  {
    if ( *v2 && sub_180309E24(*(_QWORD *)(*v2 + 232LL)) )
      sub_1803217D4(*v2);
    v2 += 2;
    --v3;
  }
  while ( v3 );
  if ( sub_18030546C(a1 - 8) )
    sub_18030546C(a1 - 8);
  return sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8) + 232LL));
}
