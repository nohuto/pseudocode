/*
 * XREFs of sub_18013E12C @ 0x18013E12C
 * Callers:
 *     sub_18013E0A0 @ 0x18013E0A0 (sub_18013E0A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800D3614 @ 0x1800D3614 (sub_1800D3614.c)
 *     sub_1800D6D80 @ 0x1800D6D80 (sub_1800D6D80.c)
 *     sub_1801079F8 @ 0x1801079F8 (sub_1801079F8.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013E12C(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  int v4; // ebp
  _DWORD *v5; // rdx
  _DWORD *v7; // rdx
  _QWORD *v8; // r8
  _DWORD *v9; // r11
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xC0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD *)sub_1800D3614((__int64)v3);
    v10[0] = xmmword_180616D90;
    v10[1] = 0LL;
    v4 = sub_1800AF7EC(v2 + 2, v10, 1LL);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_180117F00((__int64)v2, v5, a1);
        if ( v4 < 0 )
          v4 = sub_180117E80((__int64)(v2 + 2), v7, v8);
        if ( v4 >= 0 || (v4 = sub_1801079F8((__int64)(v2 + 8), v9), v4 >= 0) )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_1800D6D80((__int64)v2);
  return (unsigned int)v4;
}
