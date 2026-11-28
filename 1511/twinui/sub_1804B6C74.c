/*
 * XREFs of sub_1804B6C74 @ 0x1804B6C74
 * Callers:
 *     sub_1804B4F14 @ 0x1804B4F14 (sub_1804B4F14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B6AB0 @ 0x1804B6AB0 (sub_1804B6AB0.c)
 *     sub_1804B6E38 @ 0x1804B6E38 (sub_1804B6E38.c)
 */

__int64 __fastcall sub_1804B6C74(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  void *v10; // rax
  __int64 v11; // rdi
  int v12; // esi

  *a6 = 0LL;
  v10 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
    v11 = sub_1804B6AB0((__int64)v10);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = sub_1804B6E38(v11, a1, a2, 0, a3, a4, a5, 0LL, 0, 0);
    if ( v12 >= 0 )
      *a6 = v11;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
