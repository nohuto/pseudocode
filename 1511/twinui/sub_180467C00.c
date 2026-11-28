/*
 * XREFs of sub_180467C00 @ 0x180467C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180465084 @ 0x180465084 (sub_180465084.c)
 */

__int64 __fastcall sub_180467C00(__int64 a1)
{
  sub_180465084(*(_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 32));
  return 0LL;
}
