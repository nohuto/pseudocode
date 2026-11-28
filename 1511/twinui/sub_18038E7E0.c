/*
 * XREFs of sub_18038E7E0 @ 0x18038E7E0
 * Callers:
 *     sub_1801F29E0 @ 0x1801F29E0 (sub_1801F29E0.c)
 *     sub_1802B10C8 @ 0x1802B10C8 (sub_1802B10C8.c)
 *     sub_1803045EC @ 0x1803045EC (sub_1803045EC.c)
 *     sub_18033ECDC @ 0x18033ECDC (sub_18033ECDC.c)
 *     sub_18038ECAC @ 0x18038ECAC (sub_18038ECAC.c)
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 */

volatile signed __int32 **__fastcall sub_18038E7E0(volatile signed __int32 **a1, __int64 *a2, __int128 *a3)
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
    sub_1801EA78C((__int64)v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = off_18065C3D0;
    *(_OWORD *)(v7 + 24) = v8;
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = (volatile signed __int32 *)v7;
  }
  return a1;
}
