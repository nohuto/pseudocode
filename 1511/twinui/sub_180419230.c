/*
 * XREFs of sub_180419230 @ 0x180419230
 * Callers:
 *     sub_180421F20 @ 0x180421F20 (sub_180421F20.c)
 * Callees:
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_180413E50 @ 0x180413E50 (sub_180413E50.c)
 */

__int64 __fastcall sub_180419230(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270(a1);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_180413E50((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
