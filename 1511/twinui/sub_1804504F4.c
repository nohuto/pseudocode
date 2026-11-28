/*
 * XREFs of sub_1804504F4 @ 0x1804504F4
 * Callers:
 *     sub_18044FFC8 @ 0x18044FFC8 (sub_18044FFC8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F590C @ 0x1801F590C (sub_1801F590C.c)
 */

volatile signed __int32 **__fastcall sub_1804504F4(volatile signed __int32 **a1, __int64 *a2)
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
    sub_1801F590C((__int64)v4);
    *((_QWORD *)v5 + 2) = v6;
    *(_QWORD *)v5 = off_18068F198;
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = v5;
  }
  return a1;
}
