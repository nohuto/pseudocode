/*
 * XREFs of sub_1803EA934 @ 0x1803EA934
 * Callers:
 *     sub_1803EA820 @ 0x1803EA820 (sub_1803EA820.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18003A6C0 @ 0x18003A6C0 (sub_18003A6C0.c)
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1803EA934(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 *v8; // rdi
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = *a3;
    v8 = sub_1801408E4(v10, a2);
    sub_18003A6C0((__int64)v6);
    *v6 = off_180682D38;
    sub_1801408E4(v6 + 2, v8);
    v6[4] = v7;
    sub_180007844(v8);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v6;
  }
  return a1;
}
