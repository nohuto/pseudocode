/*
 * XREFs of sub_18013C724 @ 0x18013C724
 * Callers:
 *     sub_180012270 @ 0x180012270 (sub_180012270.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180112338 @ 0x180112338 (sub_180112338.c)
 * Callees:
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_18010F218 @ 0x18010F218 (sub_18010F218.c)
 *     sub_18010F5F0 @ 0x18010F5F0 (sub_18010F5F0.c)
 *     sub_18010F670 @ 0x18010F670 (sub_18010F670.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013C724(_DWORD *a1, _QWORD *a2)
{
  volatile signed __int32 *v2; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, _DWORD *, _QWORD *); // rdi
  unsigned int v8; // eax
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v12; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v13[0] = 0LL;
  v13[1] = 0LL;
  v12 = 0LL;
  v5 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_18010F218((__int64)v5, 4, v13, v13), sub_18005E914(&v12, v6), (v2 = v12) != 0LL) )
  {
    v7 = **(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v12;
    if ( v7 == sub_18010F670 )
      v8 = sub_18010F670((__int64)v12, a1, a2);
    else
      v8 = v7((__int64)v12, a1, a2);
    v9 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v2 )
  {
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v10 == sub_18010F5F0 )
      sub_18010F5F0(v2);
    else
      v10(v2);
  }
  return v9;
}
