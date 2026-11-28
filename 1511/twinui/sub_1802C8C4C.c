/*
 * XREFs of sub_1802C8C4C @ 0x1802C8C4C
 * Callers:
 *     sub_1800D2DDC @ 0x1800D2DDC (sub_1800D2DDC.c)
 * Callees:
 *     sub_1802C88E0 @ 0x1802C88E0 (sub_1802C88E0.c)
 */

void __fastcall sub_1802C8C4C(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rdi
  _QWORD *v3; // rsi

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 )
  {
    v2 = 48 * v1;
    v3 = (_QWORD *)(a1 + 80);
    do
    {
      v2 -= 48LL;
      --v1;
      if ( !IsWindow(*(HWND *)(v2 + *v3)) )
        sub_1802C88E0(v3, v1);
    }
    while ( v1 );
  }
}
