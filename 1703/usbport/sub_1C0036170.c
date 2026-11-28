/*
 * XREFs of sub_1C0036170 @ 0x1C0036170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001B98C @ 0x1C001B98C (sub_1C001B98C.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 */

__int64 __fastcall sub_1C0036170(ULONG_PTR a1, struct _KEVENT *a2)
{
  ULONG_PTR v4; // rdi

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v4, *(_DWORD *)v4, 0x4F445052u);
  sub_1C001C534(*(_QWORD *)(v4 + 16));
  sub_1C0015240(*(_QWORD *)(v4 + 16), a2, a1, 0x44657263u, 0);
  sub_1C003CC98(a2, *(_QWORD *)(v4 + 16));
  sub_1C001B98C(*(_QWORD *)(v4 + 16));
  return 0LL;
}
