/*
 * XREFs of sub_180354F80 @ 0x180354F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180352E5C @ 0x180352E5C (sub_180352E5C.c)
 *     sub_180354510 @ 0x180354510 (sub_180354510.c)
 */

__int64 __fastcall sub_180354F80(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a1 + 24);
  v1 = v5;
  sub_180007414(&v5);
  if ( (int)sub_180354510(v1) >= 0 )
  {
    v4 = v1;
    sub_180007414(&v4);
    sub_180352E5C(*(_QWORD *)(a1 + 16), (__int64)&v4);
    sub_180008184(&v4);
  }
  return sub_180008184(&v5);
}
