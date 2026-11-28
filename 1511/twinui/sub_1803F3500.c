/*
 * XREFs of sub_1803F3500 @ 0x1803F3500
 * Callers:
 *     sub_1803F40D0 @ 0x1803F40D0 (sub_1803F40D0.c)
 *     sub_1803F429C @ 0x1803F429C (sub_1803F429C.c)
 *     sub_1803F4E00 @ 0x1803F4E00 (sub_1803F4E00.c)
 *     sub_1803F52C0 @ 0x1803F52C0 (sub_1803F52C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_180112C00 @ 0x180112C00 (sub_180112C00.c)
 *     sub_1803F546C @ 0x1803F546C (sub_1803F546C.c)
 */

__int64 __fastcall sub_1803F3500(int (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 a2, __int64 *a3)
{
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-20h] BYREF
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
    sub_1803F546C(v7);
    sub_180112C00((__int64)&v9);
  }
  return sub_180008184(a3);
}
