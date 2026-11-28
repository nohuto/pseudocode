/*
 * XREFs of sub_180455168 @ 0x180455168
 * Callers:
 *     sub_180459D90 @ 0x180459D90 (sub_180459D90.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 * Callees:
 *     sub_180456A60 @ 0x180456A60 (sub_180456A60.c)
 *     sub_180456B40 @ 0x180456B40 (sub_180456B40.c)
 */

__int64 __fastcall sub_180455168(_BYTE *a1)
{
  __int64 result; // rax

  if ( a1[24] || a1[26] || a1[28] || a1[30] )
    result = sub_180456A60(a1, 0xFFFFFFFFLL);
  if ( a1[25] || a1[27] || a1[29] || a1[31] )
    return sub_180456B40(a1, 0xFFFFFFFFLL);
  return result;
}
