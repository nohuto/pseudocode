/*
 * XREFs of sub_1804B2E00 @ 0x1804B2E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B3378 @ 0x1804B3378 (sub_1804B3378.c)
 */

__int64 __fastcall sub_1804B2E00(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a3 && *(_DWORD *)(a3 + 16) == 1 && !*(_DWORD *)(a3 + 20) )
    return sub_1804B3378(a1 - 192, a3);
  return result;
}
