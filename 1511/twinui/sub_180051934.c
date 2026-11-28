/*
 * XREFs of sub_180051934 @ 0x180051934
 * Callers:
 *     sub_18004B310 @ 0x18004B310 (sub_18004B310.c)
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_180175377 @ 0x180175377 (sub_180175377.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_180051934(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 24) )
    sub_18011F294();
  return sub_1800D9E60(a1 + 8);
}
