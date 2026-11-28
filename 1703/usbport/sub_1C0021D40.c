/*
 * XREFs of sub_1C0021D40 @ 0x1C0021D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

bool __fastcall sub_1C0021D40(ULONG_PTR a1, __int64 a2)
{
  __int64 v4; // rbx

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(a1 + 48);
  sub_1C0014520(*(_QWORD *)(v4 + 64), **(_DWORD **)(v4 + 64), 0x4F445052u);
  return v4 == a2;
}
