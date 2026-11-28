/*
 * XREFs of sub_1802D4200 @ 0x1802D4200
 * Callers:
 *     sub_1802D406C @ 0x1802D406C (sub_1802D406C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EF078 @ 0x1801EF078 (sub_1801EF078.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_180552488 @ 0x180552488 (sub_180552488.c)
 */

__int64 sub_1802D4200(__int64 a1, unsigned int a2, unsigned int a3, ...)
{
  _QWORD *v5; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD *);
  v5 = 0LL;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v7;
  if ( v7 )
  {
    sub_1801EF078((__int64)v7);
    v5 = v8;
    *v8 = off_18066F098;
  }
  v11 = v5;
  sub_1802FB70C(a1 + 48, (_QWORD **)va);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  if ( *(_QWORD *)(a1 + 48) )
    return sub_180552488(a1, v9, a2, a3);
  else
    return 2147942414LL;
}
