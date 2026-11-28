/*
 * XREFs of sub_180502E50 @ 0x180502E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1804FFE60 @ 0x1804FFE60 (sub_1804FFE60.c)
 */

__int64 __fastcall sub_180502E50(__int64 a1)
{
  sub_1804FFE60(*(_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 32));
  return 0LL;
}
