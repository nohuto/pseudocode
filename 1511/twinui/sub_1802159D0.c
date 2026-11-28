/*
 * XREFs of sub_1802159D0 @ 0x1802159D0
 * Callers:
 *     sub_18021593C @ 0x18021593C (sub_18021593C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F590C @ 0x1801F590C (sub_1801F590C.c)
 */

volatile signed __int32 **__fastcall sub_1802159D0(volatile signed __int32 **a1, __int64 *a2)
{
  volatile signed __int32 *v4; // rdi
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = *a2;
    v7 = v5;
    sub_180007414(&v7);
    sub_1801F590C((__int64)v4);
    *(_QWORD *)v4 = off_180661D80;
    *((_QWORD *)v4 + 2) = v5;
    sub_180007414((_QWORD *)v4 + 2);
    sub_1800CE624(&v7);
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = v4;
  }
  return a1;
}
