/*
 * XREFs of sub_1802E8918 @ 0x1802E8918
 * Callers:
 *     sub_1802DF638 @ 0x1802DF638 (sub_1802DF638.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1802E8918(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1800C58B0(a1 + 96, a4, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = sub_1800C58B0(a1 + 72, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)result >= 0 )
      return sub_1800B7950((__int64 *)(a1 + 120), (__int64)&stru_1805F5EB8, a2, 1);
  }
  return result;
}
