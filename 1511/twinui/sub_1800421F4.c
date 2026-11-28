/*
 * XREFs of sub_1800421F4 @ 0x1800421F4
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_1803F28B0 @ 0x1803F28B0 (sub_1803F28B0.c)
 *     sub_1803F2BB0 @ 0x1803F2BB0 (sub_1803F2BB0.c)
 *     sub_1803F2D40 @ 0x1803F2D40 (sub_1803F2D40.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180042284 @ 0x180042284 (sub_180042284.c)
 *     sub_180042428 @ 0x180042428 (sub_180042428.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 */

__int64 __fastcall sub_1800421F4(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a1;
  if ( v5 )
  {
    v7 = sub_18005F6B8(v5);
    v10 = *a1;
    v9 = a2;
    sub_180007414(&v10);
    v11[0] = *a3;
    sub_180007414(v11);
    sub_180042284(v7);
    sub_180042428(&v9);
  }
  return sub_180008184(a3);
}
