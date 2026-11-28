/*
 * XREFs of sub_180045B7C @ 0x180045B7C
 * Callers:
 *     sub_180013F58 @ 0x180013F58 (sub_180013F58.c)
 * Callees:
 *     sub_180017B80 @ 0x180017B80 (sub_180017B80.c)
 *     sub_180045CF0 @ 0x180045CF0 (sub_180045CF0.c)
 *     sub_180045D70 @ 0x180045D70 (sub_180045D70.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180045B7C(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  void *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD *); // rax
  __int64 (__fastcall *v10)(_QWORD, void *, _QWORD *); // rdi
  int v11; // eax
  unsigned int v12; // edi
  void (__fastcall *v13)(_QWORD); // rsi
  __int64 v15; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v6 = 0LL;
  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8
    && (v9 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_180017B80((__int64)v8, a1, a2),
        (v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9) != 0LL) )
  {
    v10 = **v9;
    if ( (char *)v10 == (char *)sub_180045D70 )
      v11 = sub_180045D70(v9, &unk_1805FE470, a4);
    else
      v11 = v10(v9, &unk_1805FE470, a4);
    v12 = v11;
    if ( v11 >= 0 )
      goto LABEL_6;
    v15 = 49LL;
  }
  else
  {
    v12 = -2147024882;
    v15 = 48LL;
  }
  sub_1800E45D0(retaddr, v15, "shell\\twinui\\applayout\\lib\\applayoutanimationdata.cpp", v12);
LABEL_6:
  if ( v6 )
  {
    v13 = (void (__fastcall *)(_QWORD))(*v6)[2];
    if ( (char *)v13 == (char *)sub_180045CF0 )
      sub_180045CF0(v6);
    else
      v13(v6);
  }
  return v12;
}
