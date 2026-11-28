/*
 * XREFs of sub_1804BCBE8 @ 0x1804BCBE8
 * Callers:
 *     sub_1804BD370 @ 0x1804BD370 (sub_1804BD370.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 */

__int64 __fastcall sub_1804BCBE8(HSTRING a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-38h]
  HSTRING v8; // [rsp+30h] [rbp-28h] BYREF
  PCWSTR v9; // [rsp+60h] [rbp+8h] BYREF

  v8 = a1;
  *a2 = 0LL;
  result = sub_180113E18(&v8, &v9);
  if ( (int)result >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v9[v6] );
    return sub_1800B2050(v5, v4, v9, v6, v7, a2);
  }
  return result;
}
