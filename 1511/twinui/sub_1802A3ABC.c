/*
 * XREFs of sub_1802A3ABC @ 0x1802A3ABC
 * Callers:
 *     sub_1802A3908 @ 0x1802A3908 (sub_1802A3908.c)
 * Callees:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18011AB2C @ 0x18011AB2C (sub_18011AB2C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall sub_1802A3ABC(volatile signed __int32 **a1, __int64 *a2, __int64 *a3)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdi

  *a1 = 0LL;
  v6 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    sub_18011AB2C((__int64)v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = off_18066BB58;
    *((_QWORD *)v7 + 3) = v8;
    if ( *a1 )
      sub_18011A550(*a1);
    *a1 = v7;
  }
  return a1;
}
