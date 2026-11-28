/*
 * XREFs of sub_1C00036F8 @ 0x1C00036F8
 * Callers:
 *     sub_1C00025F8 @ 0x1C00025F8 (sub_1C00025F8.c)
 *     sub_1C000346C @ 0x1C000346C (sub_1C000346C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

bool __fastcall sub_1C00036F8(__int64 a1, __int64 a2, int *a3)
{
  __int64 v6; // rbx
  int v7; // ecx
  int v8; // eax

  sub_1C0014520(*(_QWORD *)(a1 + 64));
  v6 = *(_QWORD *)(a2 + 184);
  sub_1C0014520(*(_QWORD *)(a1 + 64));
  v7 = *(_DWORD *)(v6 + 24);
  v8 = (*(_DWORD *)(v6 + 8) >> 8) & 0xF;
  if ( v7 != v8 )
    *a3 = v8;
  return v7 != v8;
}
