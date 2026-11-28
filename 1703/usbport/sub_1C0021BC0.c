/*
 * XREFs of sub_1C0021BC0 @ 0x1C0021BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

NTSTATUS __fastcall sub_1C0021BC0(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  int *v3; // rbx

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F445052u);
  v3 = *(int **)(*(_QWORD *)(v2 + 16) + 64LL);
  sub_1C0014520((ULONG_PTR)v3, *v3, 0x4F444648u);
  return KeWaitForSingleObject(v3 + 386, Executive, 0, 0, 0LL);
}
