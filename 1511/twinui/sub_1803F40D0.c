/*
 * XREFs of sub_1803F40D0 @ 0x1803F40D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1803F3500 @ 0x1803F3500 (sub_1803F3500.c)
 */

__int64 __fastcall sub_1803F40D0(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 776);
  sub_180007414(&v3);
  sub_1803F3500((int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 784), (__int64)sub_180166890, &v3);
  return 0LL;
}
