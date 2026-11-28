/*
 * XREFs of sub_180244980 @ 0x180244980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025AC34 @ 0x18025AC34 (sub_18025AC34.c)
 */

__int64 __fastcall sub_180244980(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = sub_18024635C(a1 - 80, &v6);
  if ( v4 >= 0 )
    v4 = sub_18025AC34(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
