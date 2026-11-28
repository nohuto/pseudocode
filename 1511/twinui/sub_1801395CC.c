/*
 * XREFs of sub_1801395CC @ 0x1801395CC
 * Callers:
 *     sub_180139540 @ 0x180139540 (sub_180139540.c)
 * Callees:
 *     sub_180098B70 @ 0x180098B70 (sub_180098B70.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180107000 @ 0x180107000 (sub_180107000.c)
 *     sub_1801396E8 @ 0x1801396E8 (sub_1801396E8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801395CC(_QWORD *a1)
{
  __int64 (***v2)(); // rbx
  __int64 (***v3)(); // rax
  __int64 (***v4)(); // rdi
  int v5; // edi
  __int64 (*v6)(); // rdi
  int v7; // eax
  __int64 (__fastcall *v8)(__int64); // rsi
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (__int64 (***)())operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1801396E8(v3);
    *v4 = (__int64 (**)())&off_180616320;
    v4[2] = off_1806162B8;
    v2 = v4;
    v4[3] = off_180616298;
    v4[8] = off_180616270;
    v10[1] = 0LL;
    v10[0] = xmmword_180616260;
    v5 = sub_1800AF7EC(v4 + 2, v10, 1LL);
    if ( v5 >= 0 )
    {
      v6 = **v2;
      if ( v6 == sub_180107000 )
        v7 = sub_180107000();
      else
        v7 = ((__int64 (__fastcall *)(__int64 (***)(), const IID *, _QWORD *))v6)(v2, &iid, a1);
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
    if ( v8 == sub_180098B70 )
      sub_180098B70((__int64)v2);
    else
      v8((__int64)v2);
  }
  return (unsigned int)v5;
}
