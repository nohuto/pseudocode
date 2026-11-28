/*
 * XREFs of sub_180115584 @ 0x180115584
 * Callers:
 *     sub_1801154E8 @ 0x1801154E8 (sub_1801154E8.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_180115B90 @ 0x180115B90 (sub_180115B90.c)
 *     sub_180115C00 @ 0x180115C00 (sub_180115C00.c)
 *     sub_180115D3C @ 0x180115D3C (sub_180115D3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180115584(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(_QWORD *, void *, _QWORD *); // rdi
  unsigned int v10; // eax
  unsigned int v11; // edi
  void (__fastcall *v12)(_QWORD *); // rsi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    sub_180115D3C(v6);
    *v7 = off_18060C230;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v8 = *a2;
    sub_1800B55AC(v7 + 2, *a3);
    sub_1800B55AC(v7 + 3, v8);
    v9 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v7;
    if ( (char *)v9 == (char *)sub_180115B90 )
      v10 = sub_180115B90(v7, &unk_18060C110, a1);
    else
      v10 = v9(v7, &unk_18060C110, a1);
    v11 = v10;
    v12 = *(void (__fastcall **)(_QWORD *))(*v7 + 16LL);
    if ( (char *)v12 == (char *)sub_180115C00 )
      sub_180115C00(v7);
    else
      v12(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
