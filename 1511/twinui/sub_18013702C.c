/*
 * XREFs of sub_18013702C @ 0x18013702C
 * Callers:
 *     sub_180136FA0 @ 0x180136FA0 (sub_180136FA0.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_1801076E0 @ 0x1801076E0 (sub_1801076E0.c)
 *     sub_180137180 @ 0x180137180 (sub_180137180.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013702C(_QWORD *a1)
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
  v3 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_180137180(v3);
    v9[0] = xmmword_180615520;
    v9[1] = 0LL;
    v4 = sub_1800AF7EC((_QWORD *)(v2 + 32), v9, 1LL);
    if ( v4 >= 0 )
    {
      v5 = **(__int64 (***)())v2;
      if ( v5 == sub_1801076E0 )
        v6 = sub_1801076E0();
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
    if ( v7 == sub_1800CD660 )
      sub_1800CD660(v2);
    else
      v7(v2);
  }
  return (unsigned int)v4;
}
