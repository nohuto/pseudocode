/*
 * XREFs of sub_180442A50 @ 0x180442A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180440780 @ 0x180440780 (sub_180440780.c)
 *     sub_1804427F4 @ 0x1804427F4 (sub_1804427F4.c)
 */

__int64 __fastcall sub_180442A50(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = sub_1804427F4(a1 - 16);
  if ( (int)result >= 0 )
    return sub_180440780(a1 + 200, a2, a3);
  return result;
}
