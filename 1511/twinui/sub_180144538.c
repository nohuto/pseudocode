/*
 * XREFs of sub_180144538 @ 0x180144538
 * Callers:
 *     sub_180090188 @ 0x180090188 (sub_180090188.c)
 * Callees:
 *     sub_1801668CC @ 0x1801668CC (sub_1801668CC.c)
 */

__int64 __fastcall sub_180144538(__int64 a1)
{
  __int64 result; // rax

  sub_1801668CC(a1 + 64);
  *(_DWORD *)(a1 + 384) = 0;
  result = a1;
  *(_DWORD *)(a1 + 388) = 0;
  return result;
}
