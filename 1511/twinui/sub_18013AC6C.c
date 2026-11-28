/*
 * XREFs of sub_18013AC6C @ 0x18013AC6C
 * Callers:
 *     sub_18013ABE0 @ 0x18013ABE0 (sub_18013ABE0.c)
 * Callees:
 *     sub_180096390 @ 0x180096390 (sub_180096390.c)
 *     sub_180096490 @ 0x180096490 (sub_180096490.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180145514 @ 0x180145514 (sub_180145514.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013AC6C(_QWORD *a1)
{
  _QWORD **v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  int v5; // edi
  __int64 (__fastcall *v6)(__int64, const IID *, _QWORD *); // rdi
  int v7; // eax
  __int64 (__fastcall *v8)(__int64); // rsi
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_180145514(v3);
    *v4 = off_1806168C8;
    v4[3] = off_1806168A0;
    v2 = (_QWORD **)v4;
    v4[7] = off_180616838;
    v4[8] = off_180616818;
    v4[13] = off_1806167E8;
    v10[1] = 0LL;
    v10[0] = xmmword_1806167D8;
    v5 = sub_1800AF7EC(v4 + 7, v10, 1LL);
    if ( v5 >= 0 )
    {
      v6 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v6 == (char *)sub_180096390 )
        v7 = sub_180096390((__int64)v2, &iid, a1);
      else
        v7 = v6((__int64)v2, &iid, a1);
      v5 = v7;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = (__int64 (__fastcall *)(__int64))(*v2)[2];
    if ( v8 == sub_180096490 )
      sub_180096490((__int64)v2);
    else
      v8((__int64)v2);
  }
  return (unsigned int)v5;
}
