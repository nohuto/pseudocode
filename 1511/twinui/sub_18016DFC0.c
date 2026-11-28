/*
 * XREFs of sub_18016DFC0 @ 0x18016DFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016DFC0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 52);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 68);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 84);
  return result;
}
