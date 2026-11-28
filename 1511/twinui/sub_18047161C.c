/*
 * XREFs of sub_18047161C @ 0x18047161C
 * Callers:
 *     sub_180471578 @ 0x180471578 (sub_180471578.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 */

volatile signed __int32 **__fastcall sub_18047161C(volatile signed __int32 **a1, __int64 *a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rbx

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    sub_1801EA78C((__int64)v4);
    *((_QWORD *)v5 + 2) = v6;
    *(_QWORD *)v5 = off_180691B00;
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = v5;
  }
  return a1;
}
