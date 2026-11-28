/*
 * XREFs of sub_1802D0100 @ 0x1802D0100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D0A00 @ 0x1802D0A00 (sub_1802D0A00.c)
 */

__int64 __fastcall sub_1802D0100(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // rax

  v5 = sub_1802D0A00(a2, a3, a4);
  return sub_1802D11F4(a1 - 8, v5);
}
