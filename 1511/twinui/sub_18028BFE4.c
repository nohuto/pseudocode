/*
 * XREFs of sub_18028BFE4 @ 0x18028BFE4
 * Callers:
 *     sub_18028AB90 @ 0x18028AB90 (sub_18028AB90.c)
 *     sub_18028AC44 @ 0x18028AC44 (sub_18028AC44.c)
 *     sub_18028ACBC @ 0x18028ACBC (sub_18028ACBC.c)
 *     sub_18028B600 @ 0x18028B600 (sub_18028B600.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_18028BFE4(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      sub_180008184(v2 + 2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
