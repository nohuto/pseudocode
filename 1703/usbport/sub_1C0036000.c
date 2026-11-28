/*
 * XREFs of sub_1C0036000 @ 0x1C0036000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C0036000(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F445052u);
  sub_1C0014520(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL), **(_DWORD **)(*(_QWORD *)(v2 + 16) + 64LL), 0x4F444648u);
  return 3221225659LL;
}
