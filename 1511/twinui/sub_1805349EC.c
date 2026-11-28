/*
 * XREFs of sub_1805349EC @ 0x1805349EC
 * Callers:
 *     sub_18053652C @ 0x18053652C (sub_18053652C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003A544 @ 0x18003A544 (sub_18003A544.c)
 *     sub_180534BA8 @ 0x180534BA8 (sub_180534BA8.c)
 */

__int64 __fastcall sub_1805349EC(int a1, __int64 a2, int a3, __int128 *a4, __int64 *a5, __int64 a6)
{
  _QWORD *v8; // rax
  int v9; // r9d
  unsigned int v10; // ebx
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v12 = *a4;
  v8 = sub_18003A544(&v13, a5);
  v10 = sub_180534BA8(a1, a6, a3, v9, (__int64)&v12, (__int64)v8, a6);
  sub_180008184(a5);
  return v10;
}
