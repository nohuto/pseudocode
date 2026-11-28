/*
 * XREFs of sub_180134298 @ 0x180134298
 * Callers:
 *     sub_180134254 @ 0x180134254 (sub_180134254.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_180134330 @ 0x180134330 (sub_180134330.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall sub_180134298(volatile signed __int32 **a1, __int64 *a2, __int128 *a3)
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
    sub_180134330(v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = off_1806149A8;
    *(_OWORD *)(v7 + 24) = v8;
    if ( *a1 )
      sub_1800CE370(*a1);
    *a1 = (volatile signed __int32 *)v7;
  }
  return a1;
}
