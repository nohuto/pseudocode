/*
 * XREFs of sub_1804D4528 @ 0x1804D4528
 * Callers:
 *     sub_1804D8200 @ 0x1804D8200 (sub_1804D8200.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 */

volatile signed __int32 **__fastcall sub_1804D4528(volatile signed __int32 **a1, __int128 *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+40h] [rbp+8h]

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v7 = *a2;
    v8 = *((_QWORD *)a2 + 2);
    sub_1801EA78C((__int64)v4);
    v5[1] = v7;
    *(_QWORD *)v5 = off_1806996B0;
    *((_QWORD *)v5 + 4) = v8;
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = (volatile signed __int32 *)v5;
  }
  return a1;
}
