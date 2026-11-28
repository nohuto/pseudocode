/*
 * XREFs of sub_18048BAB4 @ 0x18048BAB4
 * Callers:
 *     sub_18048BEB0 @ 0x18048BEB0 (sub_18048BEB0.c)
 * Callees:
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800D9D30 @ 0x1800D9D30 (sub_1800D9D30.c)
 *     sub_18013BBA4 @ 0x18013BBA4 (sub_18013BBA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18048BAB4(__int64 *a1)
{
  void *v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v4 = sub_1800D9D30((__int64)v2);
    sub_18005E914(&v7, v4);
    v5 = v7;
    v8[0] = xmmword_180616B08;
    v8[1] = 0LL;
    v3 = sub_1800AF7EC((_QWORD *)(v7 + 32), v8, 1LL);
    if ( v3 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  sub_18013BBA4(&v7);
  return (unsigned int)v3;
}
