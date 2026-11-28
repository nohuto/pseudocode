/*
 * XREFs of sub_1803557CC @ 0x1803557CC
 * Callers:
 *     sub_180354500 @ 0x180354500 (sub_180354500.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180353580 @ 0x180353580 (sub_180353580.c)
 *     sub_18035378C @ 0x18035378C (sub_18035378C.c)
 *     sub_180353C04 @ 0x180353C04 (sub_180353C04.c)
 *     sub_180355460 @ 0x180355460 (sub_180355460.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1803557CC(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+18h] BYREF
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  if ( (int)sub_180353580(&v7) >= 0 && (int)sub_180355460(a1) >= 0 )
  {
    v2 = *(_QWORD *)(a1 + 200);
    v8 = v2;
    if ( v2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 32));
      v2 = v8;
    }
    v5 = v2;
    if ( v2 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 32));
    v6 = v7;
    sub_180007414(&v6);
    sub_18035378C(v3, &v5);
    sub_180353C04((__int64)&v5);
    sub_1805CC804(&v8);
  }
  return sub_180008184(&v7);
}
