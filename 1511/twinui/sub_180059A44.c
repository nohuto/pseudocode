/*
 * XREFs of sub_180059A44 @ 0x180059A44
 * Callers:
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 * Callees:
 *     sub_18005A330 @ 0x18005A330 (sub_18005A330.c)
 *     sub_18005A3B0 @ 0x18005A3B0 (sub_18005A3B0.c)
 *     sub_18005A4D4 @ 0x18005A4D4 (sub_18005A4D4.c)
 *     sub_18005A578 @ 0x18005A578 (sub_18005A578.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180059A44(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // rbx
  void *v8; // rax
  __int64 v9; // rax
  int v10; // edi
  __int64 (__fastcall *v11)(_QWORD, void *, _QWORD *); // rdi
  int v12; // eax
  void (__fastcall *v13)(_QWORD); // rsi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = operator new(0x250uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 && (v9 = sub_18005A4D4(v8), (v7 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))v9) != 0LL) )
  {
    v10 = sub_18005A578(v9, a1, a2);
    if ( v10 >= 0 )
    {
      v11 = **v7;
      if ( (char *)v11 == (char *)sub_18005A3B0 )
        v12 = sub_18005A3B0(v7, &unk_180611F30, a4);
      else
        v12 = v11(v7, &unk_180611F30, a4);
      v10 = v12;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v7 )
  {
    v13 = (void (__fastcall *)(_QWORD))(*v7)[2];
    if ( (char *)v13 == (char *)sub_18005A330 )
      sub_18005A330(v7);
    else
      v13(v7);
  }
  return (unsigned int)v10;
}
