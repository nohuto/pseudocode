/*
 * XREFs of sub_18055135C @ 0x18055135C
 * Callers:
 *     sub_180551460 @ 0x180551460 (sub_180551460.c)
 * Callees:
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 */

__int64 __fastcall sub_18055135C(__int64 **a1, __int64 a2, __int64 a3, void **a4)
{
  __int64 result; // rax
  __int128 v5; // xmm0
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]

  *a4 = 0LL;
  result = *(unsigned int *)a1;
  if ( (int)result >= 0 )
  {
    v5 = *(_OWORD *)a2;
    v7 = *(_DWORD *)(a2 + 16);
    v6 = v5;
    return sub_1800F85D8(a1 + 2, &v6, &stru_1805F5EB8, a4);
  }
  return result;
}
