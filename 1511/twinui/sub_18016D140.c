/*
 * XREFs of sub_18016D140 @ 0x18016D140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016D140(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 48) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 40) |= 8u;
  return result;
}
