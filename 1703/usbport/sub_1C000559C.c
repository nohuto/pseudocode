/*
 * XREFs of sub_1C000559C @ 0x1C000559C
 * Callers:
 *     sub_1C0005330 @ 0x1C0005330 (sub_1C0005330.c)
 * Callees:
 *     sub_1C0005658 @ 0x1C0005658 (sub_1C0005658.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

char __fastcall sub_1C000559C(__int64 a1, ULONG_PTR a2)
{
  char v4; // bp
  _QWORD **v5; // rsi
  _QWORD *v6; // rdi
  ULONG_PTR v7; // rcx
  __int64 v8; // rax

  v4 = 0;
  sub_1C0014520(*(_QWORD *)(a1 + 64));
  sub_1C0014520(a2);
  v5 = (_QWORD **)(a2 + 176);
  v6 = v5;
  if ( *v5 != v5 )
    v6 = *v5;
  while ( v6 != v5 )
  {
    sub_1C0014520((ULONG_PTR)(v6 - 4));
    v7 = *(v6 - 1);
    v6 = (_QWORD *)*v6;
    if ( v7 != 235802126 )
    {
      v8 = sub_1C000B39C(v7);
      if ( (unsigned int)sub_1C0005658(a1, v8) )
        return 1;
    }
  }
  return v4;
}
