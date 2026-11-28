/*
 * XREFs of sub_1802C8810 @ 0x1802C8810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C8CB0 @ 0x1802C8CB0 (sub_1802C8CB0.c)
 */

__int64 __fastcall sub_1802C8810(__int64 a1, __int64 a2, int a3)
{
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 104) = a3;
  sub_1802C8CB0(a1 - 48);
  return 0LL;
}
