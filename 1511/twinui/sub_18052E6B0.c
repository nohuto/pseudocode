/*
 * XREFs of sub_18052E6B0 @ 0x18052E6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18052E8B0 @ 0x18052E8B0 (sub_18052E8B0.c)
 *     sub_180535358 @ 0x180535358 (sub_180535358.c)
 */

__int64 __fastcall sub_18052E6B0(__int64 a1, int a2, int a3, char a4, char a5)
{
  int v9; // ebx
  __int64 v11[2]; // [rsp+50h] [rbp-18h] BYREF

  v11[0] = 0LL;
  sub_180008184(v11);
  v9 = sub_180535358(a2, 1, 0, a3, a4, 0, 0, a5 | 4u);
  if ( v9 >= 0 )
    v9 = sub_18052E8B0(a1, v11[0]);
  sub_180008184(v11);
  return (unsigned int)v9;
}
