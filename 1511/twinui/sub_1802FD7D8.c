/*
 * XREFs of sub_1802FD7D8 @ 0x1802FD7D8
 * Callers:
 *     sub_1802F899C @ 0x1802F899C (sub_1802F899C.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FD5A8 @ 0x1802FD5A8 (sub_1802FD5A8.c)
 *     sub_1802FDCE8 @ 0x1802FDCE8 (sub_1802FDCE8.c)
 */

__int64 __fastcall sub_1802FD7D8(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 *v8; // rbx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // esi

  *a4 = 0LL;
  v8 = 0LL;
  v9 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 && (v10 = sub_1802FD5A8((__int64)v9), v11 = v10, (v8 = (__int64 *)v10) != 0LL) )
  {
    sub_180008134((__int64 *)(v10 + 64), a1);
    sub_1800CE5C0(v8 + 9, a2);
    sub_1800CE5C0(v8 + 10, a3);
    v12 = sub_1802FDCE8(v8);
    if ( v12 >= 0 )
    {
      v8 = 0LL;
      *a4 = v11;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
  return (unsigned int)v12;
}
