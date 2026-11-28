/*
 * XREFs of sub_1802C1988 @ 0x1802C1988
 * Callers:
 *     sub_1802C1924 @ 0x1802C1924 (sub_1802C1924.c)
 *     sub_1802C5154 @ 0x1802C5154 (sub_1802C5154.c)
 * Callees:
 *     free @ 0x18014AB54 (free.c)
 */

void __fastcall sub_1802C1988(__int64 a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx

  *(_QWORD *)(a1 + 72) = 0LL;
  v2 = *(_QWORD **)(a1 + 64);
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      free(v2);
      v2 = v3;
    }
    while ( v3 );
    *(_QWORD *)(a1 + 64) = 0LL;
  }
}
