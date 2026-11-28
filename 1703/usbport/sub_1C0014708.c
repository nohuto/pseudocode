/*
 * XREFs of sub_1C0014708 @ 0x1C0014708
 * Callers:
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     sub_1C0021DB4 @ 0x1C0021DB4 (sub_1C0021DB4.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

_QWORD *__fastcall sub_1C0014708(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  int *v5; // rdi

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  v4 = *(_QWORD **)(v2 + 1040);
  if ( v4 )
  {
    v5 = (int *)v4[8];
    sub_1C0014520((ULONG_PTR)v5, *v5, 0x4F445052u);
    if ( (unsigned int)v3 <= 0x13 )
      ++v5[v3 + 289];
    ObfReferenceObject(v4);
  }
  return v4;
}
