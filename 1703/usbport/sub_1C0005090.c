/*
 * XREFs of sub_1C0005090 @ 0x1C0005090
 * Callers:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 */

NTSTATUS __fastcall sub_1C0005090(__int64 a1, __int64 a2)
{
  sub_1C0018C88(a1, *(_QWORD *)(a2 + 560));
  return KeWaitForSingleObject((PVOID)(a2 + 528), Suspended, 0, 0, 0LL);
}
