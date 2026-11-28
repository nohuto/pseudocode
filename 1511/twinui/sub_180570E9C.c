/*
 * XREFs of sub_180570E9C @ 0x180570E9C
 * Callers:
 *     sub_1801EC254 @ 0x1801EC254 (sub_1801EC254.c)
 *     sub_180570F40 @ 0x180570F40 (sub_180570F40.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_180113D68 @ 0x180113D68 (sub_180113D68.c)
 */

__int64 __fastcall sub_180570E9C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180113D68(a1 + 256, &pszDefault, 0);
  if ( (int)result >= 0 )
    return sub_1800B7950((__int64 *)(a1 + 248), (__int64)&stru_18061F6B0, a2, 2);
  return result;
}
