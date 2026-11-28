/*
 * XREFs of sub_1C00367E0 @ 0x1C00367E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

bool __fastcall sub_1C00367E0(ULONG_PTR a1)
{
  __int64 v2; // rax

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(a1 + 64);
  return v2 && *(_DWORD *)(v2 + 128) == 2;
}
