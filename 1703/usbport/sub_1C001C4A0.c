/*
 * XREFs of sub_1C001C4A0 @ 0x1C001C4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001B98C @ 0x1C001B98C (sub_1C001B98C.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 */

__int64 __fastcall sub_1C001C4A0(ULONG_PTR a1, struct _KEVENT *a2, __int64 a3)
{
  ULONG_PTR v6; // rdi
  unsigned int v7; // ebx

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v6, *(_DWORD *)v6, 0x4F445052u);
  sub_1C001C534(*(_QWORD *)(v6 + 16));
  v7 = sub_1C001B9F4((ULONG_PTR)a2, *(_QWORD **)(v6 + 16), a3);
  if ( (v7 & 0xC0000000) == 0xC0000000 )
    sub_1C0015240(*(_QWORD *)(v6 + 16), a2, a1, 0x44657263u, 0);
  sub_1C001B98C(*(_QWORD *)(v6 + 16));
  return v7;
}
