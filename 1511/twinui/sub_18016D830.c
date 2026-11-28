/*
 * XREFs of sub_18016D830 @ 0x18016D830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016D830(__int64 a1, int a2, _OWORD *a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = a2;
  result = 0LL;
  *(_OWORD *)(a1 + 16) = *a3;
  return result;
}
