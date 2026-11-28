/*
 * XREFs of sub_18038C01C @ 0x18038C01C
 * Callers:
 *     sub_18038BD28 @ 0x18038BD28 (sub_18038BD28.c)
 *     sub_18038BDE4 @ 0x18038BDE4 (sub_18038BDE4.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 */

__int64 __fastcall sub_18038C01C(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = a3;
  *(_DWORD *)(a1 + 72) = a4;
  *(_DWORD *)(a1 + 68) = a5;
  result = sub_1800B7950((__int64 *)(a1 + 56), (__int64)&stru_1805F5EB8, a2, 1);
  if ( (int)result >= 0 )
  {
    if ( a6 )
      return sub_1800B7950((__int64 *)(a1 + 48), (__int64)dword_180621E08, a6, 1);
  }
  return result;
}
