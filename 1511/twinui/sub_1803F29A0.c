/*
 * XREFs of sub_1803F29A0 @ 0x1803F29A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_1803F24D4 @ 0x1803F24D4 (sub_1803F24D4.c)
 *     sub_1803F26F0 @ 0x1803F26F0 (sub_1803F26F0.c)
 *     sub_1804B9540 @ 0x1804B9540 (sub_1804B9540.c)
 */

__int64 __fastcall sub_1803F29A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    v9 = *(_QWORD *)(a1 + 16);
    sub_180007414(&v9);
    v12 = a2;
    sub_180007414(&v12);
    v11 = a3;
    sub_180007414(&v11);
    v7 = sub_18005F6B8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16));
    v8 = sub_1804B9540(v10, &v9, &v12, &v11);
    sub_1803F24D4(v7, v8);
    sub_1803F26F0(v10);
    sub_180008184(&v11);
    sub_180008184(&v12);
    return sub_180115B30(&v9);
  }
  return result;
}
