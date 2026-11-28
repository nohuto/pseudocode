/*
 * XREFs of sub_180052390 @ 0x180052390
 * Callers:
 *     sub_180049C30 @ 0x180049C30 (sub_180049C30.c)
 *     sub_180053560 @ 0x180053560 (sub_180053560.c)
 *     sub_1801756C1 @ 0x1801756C1 (sub_1801756C1.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_180052390(_QWORD *a1)
{
  __int64 result; // rax

  sub_1800D9E60(a1 + 8);
  sub_1800D9E60(a1 + 7);
  result = sub_1800D9E60(a1 + 6);
  if ( a1[5] )
    result = sub_18011F294();
  if ( a1[3] )
    result = sub_18011F294();
  if ( a1[1] )
  {
    a1[1] = 0LL;
    return sub_1800CD660();
  }
  return result;
}
