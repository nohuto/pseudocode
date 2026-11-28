/*
 * XREFs of sub_1800590FC @ 0x1800590FC
 * Callers:
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 *     sub_180058FD0 @ 0x180058FD0 (sub_180058FD0.c)
 *     sub_180175986 @ 0x180175986 (sub_180175986.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 */

__int64 __fastcall sub_1800590FC(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  result = sub_18012CC14(a1 + 24);
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
    return sub_18011F294(v4, v3);
  return result;
}
