/*
 * XREFs of sub_1801F28F4 @ 0x1801F28F4
 * Callers:
 *     sub_1801F24E8 @ 0x1801F24E8 (sub_1801F24E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F27FC @ 0x1801F27FC (sub_1801F27FC.c)
 */

__int64 __fastcall sub_1801F28F4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rbx
  void *v11; // rax
  __int64 v12; // rax
  int v13; // esi

  v8 = 0LL;
  *a6 = 0LL;
  v11 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 && (v12 = sub_1801F27FC((__int64)v11), (v8 = v12) != 0) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)(v12 + 16) + 24LL))(
            v12 + 16,
            a1,
            a2,
            a3,
            a4);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v8)(v8, dword_18061FBA8, a6);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v13;
}
