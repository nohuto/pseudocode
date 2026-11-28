/*
 * XREFs of sub_18059B2C8 @ 0x18059B2C8
 * Callers:
 *     sub_180011E74 @ 0x180011E74 (sub_180011E74.c)
 * Callees:
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_18010F218 @ 0x18010F218 (sub_18010F218.c)
 *     sub_18010F5F0 @ 0x18010F5F0 (sub_18010F5F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18059B2C8(_DWORD *a1, _DWORD *a2, __int64 a3, _QWORD *a4)
{
  volatile signed __int32 *v4; // rbx
  void *v8; // rax
  __int64 v9; // rax
  unsigned int v10; // esi
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v13; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 && (v9 = sub_18010F218((__int64)v8, 2, a1, a2), sub_18005E914(&v13, v9), (v4 = v13) != 0LL) )
    v10 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, void *, _QWORD *))v13)(v13, &unk_18060B958, a4);
  else
    v10 = -2147024882;
  if ( v4 )
  {
    v11 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v11 == sub_18010F5F0 )
      sub_18010F5F0(v4);
    else
      v11(v4);
  }
  return v10;
}
