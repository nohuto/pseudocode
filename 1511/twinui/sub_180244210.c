/*
 * XREFs of sub_180244210 @ 0x180244210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18024620C @ 0x18024620C (sub_18024620C.c)
 *     sub_18025A798 @ 0x18025A798 (sub_18025A798.c)
 */

__int64 __fastcall sub_180244210(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, __int64 a7)
{
  int v11; // ebx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v11 = sub_180245F5C(a1 - 80, &v13);
  if ( v11 >= 0 && !(_BYTE)v13 )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    v11 = sub_18024620C(a1 - 80, a2, &v13);
    if ( v11 >= 0 )
      v11 = sub_18025A798(v13, *(_QWORD *)(a1 + 376), a3, a4, a5, a6, a7);
    sub_180008184(&v13);
  }
  return (unsigned int)v11;
}
