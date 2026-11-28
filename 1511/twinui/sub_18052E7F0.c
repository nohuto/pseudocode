/*
 * XREFs of sub_18052E7F0 @ 0x18052E7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18052E8B0 @ 0x18052E8B0 (sub_18052E8B0.c)
 *     sub_180535358 @ 0x180535358 (sub_180535358.c)
 */

__int64 __fastcall sub_18052E7F0(__int64 a1, int a2, char a3, int a4)
{
  char v4; // bl
  char v8; // xmm6_1
  int v9; // ebx
  __int64 v11[2]; // [rsp+50h] [rbp-28h] BYREF

  v11[0] = 0LL;
  v4 = a4;
  if ( (a4 & 0x20000) != 0 )
    v8 = -51;
  else
    v8 = 0;
  sub_180008184(v11);
  v9 = sub_180535358(a2, 1, 0, 0, a3, 0, v8, v4);
  if ( v9 >= 0 )
    v9 = sub_18052E8B0(a1, v11[0]);
  sub_180008184(v11);
  return (unsigned int)v9;
}
