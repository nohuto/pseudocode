/*
 * XREFs of sub_1803A5B14 @ 0x1803A5B14
 * Callers:
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     sub_1803B65BC @ 0x1803B65BC (sub_1803B65BC.c)
 */

__int64 __fastcall sub_1803A5B14(__int64 a1, int a2, int a3)
{
  return sub_1803B65BC(*(_QWORD *)(a1 + 464), *(_QWORD *)(a1 + 432), a2, a3, *(_DWORD *)(a1 + 212));
}
