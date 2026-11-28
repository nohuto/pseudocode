/*
 * XREFs of sub_1801399AC @ 0x1801399AC
 * Callers:
 *     sub_180139920 @ 0x180139920 (sub_180139920.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180107100 @ 0x180107100 (sub_180107100.c)
 *     sub_180107110 @ 0x180107110 (sub_180107110.c)
 *     sub_180139A9C @ 0x180139A9C (sub_180139A9C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801399AC(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (*v5)(); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi
  _OWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_180139A9C(v3);
    v9[0] = xmmword_1806163A0;
    v9[1] = 0LL;
    v4 = sub_1800AF7EC((_QWORD *)(v2 + 32), v9, 1LL);
    if ( v4 >= 0 )
    {
      v5 = **(__int64 (***)())v2;
      if ( v5 == sub_180107100 )
        v6 = sub_180107100();
      else
        v6 = ((__int64 (__fastcall *)(__int64, const IID *, _QWORD *))v5)(v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v7 == sub_180107110 )
      sub_180107110(v2);
    else
      v7(v2);
  }
  return (unsigned int)v4;
}
