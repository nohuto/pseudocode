/*
 * XREFs of sub_1805A9C00 @ 0x1805A9C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805AB1F0 @ 0x1805AB1F0 (sub_1805AB1F0.c)
 */

bool __fastcall sub_1805A9C00(int a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1805AB1F0(*(_QWORD *)a2, a1, **(_DWORD **)(a2 + 8), **(_QWORD **)(a2 + 16), **(_QWORD **)(a2 + 24));
  ++**(_DWORD **)(a2 + 8);
  return v3 >= 0;
}
