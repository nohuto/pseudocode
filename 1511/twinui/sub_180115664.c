/*
 * XREFs of sub_180115664 @ 0x180115664
 * Callers:
 *     sub_1800638A4 @ 0x1800638A4 (sub_1800638A4.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_180115B90 @ 0x180115B90 (sub_180115B90.c)
 *     sub_180115C00 @ 0x180115C00 (sub_180115C00.c)
 *     sub_180115D3C @ 0x180115D3C (sub_180115D3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180115664(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 (__fastcall *v6)(_QWORD *, void *, _QWORD *); // rsi
  unsigned int v7; // eax
  unsigned int v8; // edi
  void (__fastcall *v9)(_QWORD *); // rsi

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_180115D3C(v4);
    *v5 = off_18060C130;
    v5[2] = 0LL;
    sub_1800B55AC(v5 + 2, *a2);
    v6 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v5;
    if ( (char *)v6 == (char *)sub_180115B90 )
      v7 = sub_180115B90(v5, &unk_18060C110, a1);
    else
      v7 = v6(v5, &unk_18060C110, a1);
    v8 = v7;
    v9 = *(void (__fastcall **)(_QWORD *))(*v5 + 16LL);
    if ( (char *)v9 == (char *)sub_180115C00 )
      sub_180115C00(v5);
    else
      v9(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
