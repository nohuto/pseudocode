/*
 * XREFs of sub_180430C94 @ 0x180430C94
 * Callers:
 *     sub_18042BF58 @ 0x18042BF58 (sub_18042BF58.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180116C80 @ 0x180116C80 (sub_180116C80.c)
 *     sub_180430BD0 @ 0x180430BD0 (sub_180430BD0.c)
 */

__int64 __fastcall sub_180430C94(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r8
  _QWORD *v4; // r11
  __int64 result; // rax
  __int64 v6; // r10

  if ( sub_180095C50(a2, &xmmword_18061F270) )
  {
    *v4 = v3;
    return 0LL;
  }
  else
  {
    result = sub_180430BD0(v3 + 8, a2);
    if ( (int)result < 0 )
      return sub_180116C80(v6, a2);
  }
  return result;
}
