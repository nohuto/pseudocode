/*
 * XREFs of sub_180575CC4 @ 0x180575CC4
 * Callers:
 *     sub_180395920 @ 0x180395920 (sub_180395920.c)
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 *     sub_180573B28 @ 0x180573B28 (sub_180573B28.c)
 *     sub_180575D3C @ 0x180575D3C (sub_180575D3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180573A00 @ 0x180573A00 (sub_180573A00.c)
 *     sub_180575B48 @ 0x180575B48 (sub_180575B48.c)
 */

__int64 __fastcall sub_180575CC4(__int64 a1, IShellItem *a2, __int64 **a3)
{
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v6 = sub_180575B48(a1, a2, &v8);
  if ( v6 >= 0 )
    v6 = sub_180573A00(a1, v8, a3);
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v6;
}
