/*
 * XREFs of sub_1803D16E8 @ 0x1803D16E8
 * Callers:
 *     sub_1803D0E90 @ 0x1803D0E90 (sub_1803D0E90.c)
 *     sub_1803D0F20 @ 0x1803D0F20 (sub_1803D0F20.c)
 * Callees:
 *     sub_1803CECD4 @ 0x1803CECD4 (sub_1803CECD4.c)
 *     sub_1803D13A4 @ 0x1803D13A4 (sub_1803D13A4.c)
 *     sub_1803D1488 @ 0x1803D1488 (sub_1803D1488.c)
 */

__int64 __fastcall sub_1803D16E8(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a3 = 0LL;
  result = sub_1803CECD4(&v8);
  if ( (int)result >= 0 )
  {
    result = sub_1803D13A4(v6, a2);
    if ( (int)result >= 0 )
      return sub_1803D1488(v7, v8, a2, a3);
  }
  return result;
}
