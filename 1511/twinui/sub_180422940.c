/*
 * XREFs of sub_180422940 @ 0x180422940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180413A44 @ 0x180413A44 (sub_180413A44.c)
 */

__int64 __fastcall sub_180422940(__int64 a1)
{
  sub_180413A44(*(_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 32));
  return 0LL;
}
