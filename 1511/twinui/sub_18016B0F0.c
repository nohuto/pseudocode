/*
 * XREFs of sub_18016B0F0 @ 0x18016B0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016B0F0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 1004);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 1020);
  return result;
}
