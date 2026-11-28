/*
 * XREFs of sub_180060D10 @ 0x180060D10
 * Callers:
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 * Callees:
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 */

__int64 __fastcall sub_180060D10(__int64 a1)
{
  __int64 result; // rax

  result = sub_18006B390();
  if ( *(_QWORD *)(a1 + 552) )
    return sub_1800CE624(a1 + 552);
  return result;
}
