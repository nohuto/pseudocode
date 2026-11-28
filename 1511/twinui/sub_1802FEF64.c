/*
 * XREFs of sub_1802FEF64 @ 0x1802FEF64
 * Callers:
 *     sub_180301190 @ 0x180301190 (sub_180301190.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FEAD4 @ 0x1802FEAD4 (sub_1802FEAD4.c)
 */

__int64 __fastcall sub_1802FEF64(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rbx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // esi

  *a3 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v8 = sub_1802FEAD4((__int64)v7), v9 = v8, (v5 = v8) != 0) )
  {
    v10 = sub_1800C58B0(v8 + 16, a1, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v10 = sub_1800C58B0(v5 + 40, a2, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        v5 = 0LL;
        *a3 = v9;
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v10;
}
