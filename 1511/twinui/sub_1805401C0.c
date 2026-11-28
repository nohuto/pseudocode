/*
 * XREFs of sub_1805401C0 @ 0x1805401C0
 * Callers:
 *     sub_18053F890 @ 0x18053F890 (sub_18053F890.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 */

void __fastcall sub_1805401C0(_QWORD *a1)
{
  unsigned __int64 i; // rsi
  _QWORD *v3; // rbx
  unsigned __int64 j; // rbp

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(_QWORD **)(*a1 + 8 * i);
    if ( v3 )
    {
      sub_1800C57DC((__int64)(v3 + 4));
      for ( j = 0LL; j < v3[1]; ++j )
        sub_18020C420(*(void **)(*v3 + 8 * j));
      sub_1801E312C((__int64)v3);
      sub_1801E312C((__int64)v3);
      operator delete(v3);
    }
  }
  sub_1801E312C((__int64)a1);
}
