/*
 * XREFs of sub_1C003D20C @ 0x1C003D20C
 * Callers:
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C003C270 @ 0x1C003C270 (sub_1C003C270.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

char __fastcall sub_1C003D20C(int *a1, _QWORD *a2)
{
  char v4; // di
  _QWORD **v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v4 = 0;
  sub_1C0014520((ULONG_PTR)a1, *a1, 0x48766544u);
  v5 = (_QWORD **)(a1 + 44);
  v6 = v5;
  if ( *v5 != v5 )
    v6 = *v5;
  while ( v6 != v5 )
  {
    v7 = v6 - 4;
    v6 = (_QWORD *)*v6;
    if ( v7 == a2 )
      return 1;
  }
  return v4;
}
