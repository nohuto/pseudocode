/*
 * XREFs of sub_18004A9A0 @ 0x18004A9A0
 * Callers:
 *     sub_18004A95C @ 0x18004A95C (sub_18004A95C.c)
 * Callees:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18011AB2C @ 0x18011AB2C (sub_18011AB2C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_18004A9A0(_QWORD *a1, __int64 *a2, __int128 *a3)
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
    sub_18011AB2C(v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = off_18060E068;
    *(_OWORD *)(v7 + 24) = v8;
    if ( *a1 )
      sub_18011A550();
    *a1 = v7;
  }
  return a1;
}
