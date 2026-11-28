/*
 * XREFs of sub_18047B060 @ 0x18047B060
 * Callers:
 *     sub_180483950 @ 0x180483950 (sub_180483950.c)
 *     sub_1804839F0 @ 0x1804839F0 (sub_1804839F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1802C8EB4 @ 0x1802C8EB4 (sub_1802C8EB4.c)
 *     sub_180477FC4 @ 0x180477FC4 (sub_180477FC4.c)
 *     sub_18047B0E4 @ 0x18047B0E4 (sub_18047B0E4.c)
 */

__int64 __fastcall sub_18047B060(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9

  if ( sub_180095C50(a2, &stru_1806C9D48) )
  {
    *v5 = a1;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v4, dword_1806CC6B0) )
    {
      *v7 = v8;
      result = 0LL;
    }
    else
    {
      result = sub_18047B0E4(v8 + 8, a2);
    }
    if ( (int)result < 0 )
    {
      result = sub_1802C8EB4(a1 + 64, a2);
      if ( (int)result < 0 )
        return sub_180477FC4(a1 + 72, a2);
    }
  }
  return result;
}
