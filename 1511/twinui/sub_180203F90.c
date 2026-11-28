/*
 * XREFs of sub_180203F90 @ 0x180203F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7058 @ 0x1800B7058 (sub_1800B7058.c)
 *     sub_180205768 @ 0x180205768 (sub_180205768.c)
 */

__int64 __fastcall sub_180203F90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  int v7; // ebx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v7 = sub_180205768(a2, 0LL, v6, &v9);
  if ( v7 >= 0 )
    v7 = sub_1800B7058(a1 - 64, a2, v9, a3);
  sub_180008184(&v9);
  return (unsigned int)v7;
}
