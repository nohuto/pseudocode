/*
 * XREFs of sub_1801E8BA4 @ 0x1801E8BA4
 * Callers:
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1801E8BA4(__int64 a1, const MSG *a2)
{
  LRESULT result; // rax

  *(_BYTE *)(a1 + 96) = 1;
  TranslateMessage(a2);
  result = DispatchMessageW(a2);
  *(_BYTE *)(a1 + 96) = 0;
  return result;
}
