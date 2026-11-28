/*
 * XREFs of sub_18013B2F0 @ 0x18013B2F0
 * Callers:
 *     sub_1801371E0 @ 0x1801371E0 (sub_1801371E0.c)
 * Callees:
 *     sub_18013B390 @ 0x18013B390 (sub_18013B390.c)
 *     sub_18013B500 @ 0x18013B500 (sub_18013B500.c)
 *     sub_18013B580 @ 0x18013B580 (sub_18013B580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013B2F0(_QWORD *a1)
{
  void *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, void *, _QWORD *); // rbx
  __int64 (__fastcall *v4)(_QWORD, void *, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  void (__fastcall *v7)(_QWORD); // rsi

  *a1 = 0LL;
  v2 = operator new(0x120uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_18013B390(v2);
    v4 = **v3;
    if ( (char *)v4 == (char *)sub_18013B500 )
      v5 = sub_18013B500(v3, &unk_180616A98, a1);
    else
      v5 = v4(v3, &unk_180616A98, a1);
    v6 = v5;
    v7 = (void (__fastcall *)(_QWORD))(*v3)[2];
    if ( (char *)v7 == (char *)sub_18013B580 )
      sub_18013B580(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
