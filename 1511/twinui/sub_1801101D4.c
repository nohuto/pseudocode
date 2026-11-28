/*
 * XREFs of sub_1801101D4 @ 0x1801101D4
 * Callers:
 *     sub_180110110 @ 0x180110110 (sub_180110110.c)
 *     sub_1803E67C0 @ 0x1803E67C0 (sub_1803E67C0.c)
 * Callees:
 *     sub_1800FB8C4 @ 0x1800FB8C4 (sub_1800FB8C4.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 */

__int64 __fastcall sub_1801101D4(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // r8

  v4 = 16 * a2;
  result = sub_1800FB8C4((__int64 *)(16 * a2 + *(_QWORD *)(a1 + 192) + 8LL));
  if ( a2 < *(_QWORD *)(a1 + 200) )
  {
    v6 = v4 + *(_QWORD *)(a1 + 192);
    sub_1800FB8C4((__int64 *)(v6 + 8));
    sub_18011472C(v6);
    v7 = *(_QWORD *)(a1 + 200);
    result = v7 - 1;
    if ( a2 != v7 - 1 )
      result = (__int64)memmove(
                          (void *)(v4 + *(_QWORD *)(a1 + 192)),
                          (const void *)(v4 + *(_QWORD *)(a1 + 192) + 16),
                          16 * (v7 - a2) - 16);
    --*(_QWORD *)(a1 + 200);
  }
  return result;
}
