/*
 * XREFs of sub_1C00065A0 @ 0x1C00065A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

NTSTATUS __fastcall sub_1C00065A0(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // rbx

  sub_1C0014520(a1);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v2);
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  sub_1C0014520(v3);
  return KeWaitForSingleObject((PVOID)(v3 + 5480), Suspended, 0, 0, 0LL);
}
