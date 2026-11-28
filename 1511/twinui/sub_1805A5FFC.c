/*
 * XREFs of sub_1805A5FFC @ 0x1805A5FFC
 * Callers:
 *     sub_18039A5B4 @ 0x18039A5B4 (sub_18039A5B4.c)
 *     sub_1803AE1D0 @ 0x1803AE1D0 (sub_1803AE1D0.c)
 *     sub_1803B88EC @ 0x1803B88EC (sub_1803B88EC.c)
 *     sub_1805A5F40 @ 0x1805A5F40 (sub_1805A5F40.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 */

void __fastcall sub_1805A5FFC(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 i; // rdi
  _QWORD *v5; // rcx

  v2 = *a2;
  if ( *a2 )
  {
    for ( i = 0LL; i < v2[1]; ++i )
    {
      v5 = *(_QWORD **)(*v2 + 8 * i);
      if ( v5 )
        sub_1803246E4(v5, 1);
    }
    sub_1801E312C((__int64)v2);
    operator delete(v2);
    *a2 = 0LL;
  }
}
