/*
 * XREFs of sub_1800CD8EC @ 0x1800CD8EC
 * Callers:
 *     sub_1800CD8A8 @ 0x1800CD8A8 (sub_1800CD8A8.c)
 * Callees:
 *     sub_1800CDA60 @ 0x1800CDA60 (sub_1800CDA60.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1800CD8EC(_QWORD *a1, __int64 *a2, __int128 *a3)
{
  char *v6; // rax
  char *v7; // rbx
  __int128 v8; // xmm6
  __int64 v9; // rdi

  *a1 = 0LL;
  v6 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    sub_1800CDA60(v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = off_1805F3290;
    *(_OWORD *)(v7 + 24) = v8;
    if ( *a1 )
      sub_1800CE370(*a1);
    *a1 = v7;
  }
  return a1;
}
