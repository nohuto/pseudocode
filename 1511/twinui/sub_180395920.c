/*
 * XREFs of sub_180395920 @ 0x180395920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180395EE4 @ 0x180395EE4 (sub_180395EE4.c)
 *     sub_180575CC4 @ 0x180575CC4 (sub_180575CC4.c)
 */

__int64 __fastcall sub_180395920(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  sub_180008184(&v10);
  v8 = sub_180575CC4(a2, 0LL, &v10);
  if ( v8 >= 0 )
    v8 = sub_180395EE4(a1 - 8, v10, a3, a4);
  sub_180008184(&v10);
  return (unsigned int)v8;
}
