/*
 * XREFs of sub_1803F2B50 @ 0x1803F2B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1803F220C @ 0x1803F220C (sub_1803F220C.c)
 */

__int64 __fastcall sub_1803F2B50(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a3;
  sub_180007414(&v7);
  v8 = a2;
  sub_180007414(&v8);
  return sub_1803F220C((_QWORD *)(a1 + 16), v5, &v8, &v7);
}
