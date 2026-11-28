/*
 * XREFs of sub_18023584C @ 0x18023584C
 * Callers:
 *     sub_180234250 @ 0x180234250 (sub_180234250.c)
 *     sub_180234404 @ 0x180234404 (sub_180234404.c)
 *     sub_18023662C @ 0x18023662C (sub_18023662C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

void __fastcall sub_18023584C(__int64 a1)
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
      sub_1800CA7D0(v2 + 5);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
