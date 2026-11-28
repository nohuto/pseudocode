/*
 * XREFs of sub_18016D150 @ 0x18016D150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016D150(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 40) |= 0x10u;
  return result;
}
