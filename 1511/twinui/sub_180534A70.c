/*
 * XREFs of sub_180534A70 @ 0x180534A70
 * Callers:
 *     sub_18053652C @ 0x18053652C (sub_18053652C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180534AF4 @ 0x180534AF4 (sub_180534AF4.c)
 *     sub_180534DDC @ 0x180534DDC (sub_180534DDC.c)
 */

__int64 __fastcall sub_180534A70(int a1, int a2, int a3, __int128 *a4, __int64 *a5, __int64 a6)
{
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF

  v12 = *a4;
  v9 = sub_180534DDC(&v13, a5);
  v10 = sub_180534AF4(a1, a2, a3, a6, (__int64)&v12, v9, a6);
  sub_180008184(a5);
  return v10;
}
