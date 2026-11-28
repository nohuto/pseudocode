/*
 * XREFs of sub_18016D120 @ 0x18016D120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016D120(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 44) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 40) |= 2u;
  return result;
}
