/*
 * XREFs of sub_1802FEDB4 @ 0x1802FEDB4
 * Callers:
 *     sub_1803006C0 @ 0x1803006C0 (sub_1803006C0.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FE898 @ 0x1802FE898 (sub_1802FE898.c)
 */

__int64 __fastcall sub_1802FEDB4(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // esi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 && (v10 = sub_1802FE898((__int64)v9), v11 = v10, (v6 = v10) != 0) )
  {
    v12 = sub_1800C58B0(v10 + 16, a1, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      v12 = sub_1800C58B0(v6 + 40, a2, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v12 >= 0 )
      {
        v12 = sub_1800C58B0(v6 + 64, a3, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v12 >= 0 )
        {
          v6 = 0LL;
          *a4 = v11;
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v12;
}
