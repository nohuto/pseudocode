/*
 * XREFs of sub_18016D130 @ 0x18016D130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016D130(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 60) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 40) |= 0x100u;
  return result;
}
