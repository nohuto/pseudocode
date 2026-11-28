/*
 * XREFs of sub_1802FED10 @ 0x1802FED10
 * Callers:
 *     sub_180300B30 @ 0x180300B30 (sub_180300B30.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FE818 @ 0x1802FE818 (sub_1802FE818.c)
 */

__int64 __fastcall sub_1802FED10(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1802FE818((__int64)v5), v7 = v6, (v4 = v6) != 0) )
  {
    v8 = sub_1800C58B0(v6 + 16, a1, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v4 = 0LL;
      *a2 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v8;
}
