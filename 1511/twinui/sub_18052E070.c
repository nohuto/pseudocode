/*
 * XREFs of sub_18052E070 @ 0x18052E070
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18052E8B0 @ 0x18052E8B0 (sub_18052E8B0.c)
 *     sub_180535358 @ 0x180535358 (sub_180535358.c)
 */

__int64 __fastcall sub_18052E070(__int64 a1, int a2, char a3, char a4)
{
  int v8; // ebx
  __int64 v10[2]; // [rsp+50h] [rbp-18h] BYREF

  v10[0] = 0LL;
  sub_180008184(v10);
  v8 = sub_180535358(a2, 1, 0, 3, a3, 0, 0, a4);
  if ( v8 >= 0 )
    v8 = sub_18052E8B0(a1, v10[0]);
  sub_180008184(v10);
  return (unsigned int)v8;
}
