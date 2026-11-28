/*
 * XREFs of sub_18013BABC @ 0x18013BABC
 * Callers:
 *     sub_18013BA30 @ 0x18013BA30 (sub_18013BA30.c)
 * Callees:
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800D9D30 @ 0x1800D9D30 (sub_1800D9D30.c)
 *     sub_18010A890 @ 0x18010A890 (sub_18010A890.c)
 *     sub_18013BBA4 @ 0x18013BBA4 (sub_18013BBA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013BABC(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  _QWORD **v4; // rbx
  int v5; // edi
  __int64 (__fastcall *v6)(__int64, const IID *, _QWORD *); // rdi
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v2 = operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1800D9D30((__int64)v2);
    sub_18005E914(&v9, v3);
    v4 = (_QWORD **)v9;
    v10[0] = xmmword_180616B08;
    v10[1] = 0LL;
    v5 = sub_1800AF7EC((_QWORD *)(v9 + 32), v10, 1LL);
    if ( v5 >= 0 )
    {
      v6 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v4;
      if ( (char *)v6 == (char *)sub_18010A890 )
        v7 = sub_18010A890((__int64)v4, &iid, a1);
      else
        v7 = v6((__int64)v4, &iid, a1);
      v5 = v7;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18013BBA4(&v9);
  return (unsigned int)v5;
}
