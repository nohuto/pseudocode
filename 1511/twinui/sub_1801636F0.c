/*
 * XREFs of sub_1801636F0 @ 0x1801636F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801636F0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 48);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 64);
  return result;
}
