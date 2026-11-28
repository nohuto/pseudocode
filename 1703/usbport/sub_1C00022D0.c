/*
 * XREFs of sub_1C00022D0 @ 0x1C00022D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002338 @ 0x1C0002338 (sub_1C0002338.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 */

__int64 __fastcall sub_1C00022D0(__int64 a1, int a2)
{
  ULONG_PTR v4; // rsi

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v4);
  *(_DWORD *)(a1 + 28) = a2 != 0;
  sub_1C001C534(*(_QWORD *)(v4 + 16));
  sub_1C0002338(*(_QWORD *)(v4 + 16));
  return sub_1C001B98C(*(_QWORD *)(v4 + 16));
}
