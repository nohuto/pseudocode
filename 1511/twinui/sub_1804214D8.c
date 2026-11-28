/*
 * XREFs of sub_1804214D8 @ 0x1804214D8
 * Callers:
 *     sub_180419860 @ 0x180419860 (sub_180419860.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_180409F1C @ 0x180409F1C (sub_180409F1C.c)
 *     sub_180421648 @ 0x180421648 (sub_180421648.c)
 *     sub_180421698 @ 0x180421698 (sub_180421698.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804214D8(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rsi
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
    return (unsigned int)sub_180421698(a1, a2);
  v7 = 0LL;
  v4 = (__int64 *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 16) ? sub_180409F1C((__int64 *)(a1 + 16), &v7) : 0;
  if ( v5 >= 0 )
  {
    v5 = sub_180421648(a1, v7);
    sub_1800D9E60(v4);
  }
  sub_180008184(&v7);
  if ( v5 >= 0 )
    return (unsigned int)sub_180421698(a1, a2);
  return (unsigned int)v5;
}
