/*
 * XREFs of sub_1801F2768 @ 0x1801F2768
 * Callers:
 *     sub_1801F0408 @ 0x1801F0408 (sub_1801F0408.c)
 *     sub_1801F2FB4 @ 0x1801F2FB4 (sub_1801F2FB4.c)
 *     sub_180303228 @ 0x180303228 (sub_180303228.c)
 *     sub_18051E4CC @ 0x18051E4CC (sub_18051E4CC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EF078 @ 0x1801EF078 (sub_1801EF078.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 */

volatile signed __int32 **__fastcall sub_1801F2768(volatile signed __int32 **a1, __int64 *a2, __int128 *a3)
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
    sub_1801EF078((__int64)v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = off_18065D1F0;
    *(_OWORD *)(v7 + 24) = v8;
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = (volatile signed __int32 *)v7;
  }
  return a1;
}
