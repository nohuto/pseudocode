/*
 * XREFs of sub_18023EDD0 @ 0x18023EDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A6F8 @ 0x18025A6F8 (sub_18025A6F8.c)
 */

__int64 __fastcall sub_18023EDD0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_180008184(&v6);
  v4 = sub_18024635C(a1 - 80, &v6);
  if ( v4 >= 0 )
    v4 = sub_18025A6F8(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
