/*
 * XREFs of sub_180039784 @ 0x180039784
 * Callers:
 *     sub_1800392DC @ 0x1800392DC (sub_1800392DC.c)
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 *     sub_1802033E8 @ 0x1802033E8 (sub_1802033E8.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180039784(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 264);
  return ((v1 - 2) & 0xFFFFFFF9) == 0 && v1 != 6;
}
