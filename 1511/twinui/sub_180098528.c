/*
 * XREFs of sub_180098528 @ 0x180098528
 * Callers:
 *     sub_1800B0814 @ 0x1800B0814 (sub_1800B0814.c)
 * Callees:
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 */

__int64 __fastcall sub_180098528(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  result = sub_180113D20(a1 + 224, &v5);
  if ( (int)result >= 0 )
    return sub_180113D20(a1 + 232, &v6);
  return result;
}
