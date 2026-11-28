/*
 * XREFs of sub_1C003E5CC @ 0x1C003E5CC
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003C270 @ 0x1C003C270 (sub_1C003C270.c)
 */

__int64 __fastcall sub_1C003E5CC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  ULONG_PTR v6; // rbx

  v4 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( *(_DWORD *)v4 != 1 )
    return 3221225488LL;
  v5 = *(unsigned int *)(v4 + 4);
  if ( (unsigned int)v5 < 0x28 || v5 != 16LL * *(unsigned int *)(v4 + 20) + 24 )
    return 3221225488LL;
  if ( !*(_QWORD *)(v4 + 8) )
  {
    v6 = *(_QWORD *)(a1 + 64);
    sub_1C0014520(v6, *(_DWORD *)v6, 0x4F445052u);
    *(_QWORD *)(v4 + 8) = *(_QWORD *)(v6 + 1024);
  }
  return sub_1C003C270(a2, v4);
}
