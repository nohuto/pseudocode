/*
 * XREFs of sub_18023E930 @ 0x18023E930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A850 @ 0x18025A850 (sub_18025A850.c)
 */

__int64 __fastcall sub_18023E930(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v6 = sub_18024635C(a1 - 128, &v8);
  if ( v6 >= 0 )
    v6 = sub_18025A850(v8, a2, a3);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
