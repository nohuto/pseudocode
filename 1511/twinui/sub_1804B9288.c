/*
 * XREFs of sub_1804B9288 @ 0x1804B9288
 * Callers:
 *     sub_1804B9064 @ 0x1804B9064 (sub_1804B9064.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1804B95F0 @ 0x1804B95F0 (sub_1804B95F0.c)
 */

volatile signed __int32 **__fastcall sub_1804B9288(volatile signed __int32 **a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rdi
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1804B95F0(v7, a2);
    sub_1801EA78C((__int64)v4);
    *(_QWORD *)v4 = off_180697788;
    sub_1804B95F0(v4 + 4, v5);
    sub_180008184((__int64 *)(v5 + 16));
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = v4;
  }
  return a1;
}
