/*
 * XREFs of sub_18003A568 @ 0x18003A568
 * Callers:
 *     sub_18003A22C @ 0x18003A22C (sub_18003A22C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18003A6C0 @ 0x18003A6C0 (sub_18003A6C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_18003A568(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = *a2;
    v10 = v7;
    sub_180007414(&v10);
    v8 = *a3;
    sub_18003A6C0(v6);
    *v6 = off_1805FC4C8;
    v6[2] = v7;
    sub_180007414(v6 + 2);
    v6[3] = v8;
    sub_180007844(&v10);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v6;
  }
  return a1;
}
