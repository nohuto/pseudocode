/*
 * XREFs of sub_180425204 @ 0x180425204
 * Callers:
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E5ED0 @ 0x1800E5ED0 (sub_1800E5ED0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DF09C @ 0x1801DF09C (sub_1801DF09C.c)
 */

volatile signed __int32 **__fastcall sub_180425204(volatile signed __int32 **a1, __int64 *a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    sub_1801DF09C((__int64)v4);
    *(_QWORD *)v5 = off_180689FB0;
    *((_QWORD *)v5 + 2) = v6;
    sub_180007414((_QWORD *)v5 + 2);
    if ( *a1 )
      sub_1800E5ED0(*a1);
    *a1 = v5;
  }
  return a1;
}
