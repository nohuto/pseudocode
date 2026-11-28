/*
 * XREFs of sub_1803DE544 @ 0x1803DE544
 * Callers:
 *     sub_1803D5EEC @ 0x1803D5EEC (sub_1803D5EEC.c)
 *     sub_1803D7B34 @ 0x1803D7B34 (sub_1803D7B34.c)
 * Callees:
 *     sub_1803DB59C @ 0x1803DB59C (sub_1803DB59C.c)
 */

__int64 __fastcall sub_1803DE544(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 != *a1 )
  {
    result = sub_1803DB59C(a1);
    *a1 = a2;
  }
  return result;
}
