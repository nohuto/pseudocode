/*
 * XREFs of sub_180049204 @ 0x180049204
 * Callers:
 *     sub_1800121C0 @ 0x1800121C0 (sub_1800121C0.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180506848 @ 0x180506848 (sub_180506848.c)
 *     sub_18050A9EC @ 0x18050A9EC (sub_18050A9EC.c)
 * Callees:
 *     sub_180013968 @ 0x180013968 (sub_180013968.c)
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_18010F5F0 @ 0x18010F5F0 (sub_18010F5F0.c)
 *     sub_18010F670 @ 0x18010F670 (sub_18010F670.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180049204(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  void *v7; // rax
  __int64 v8; // rax
  __int64 (__fastcall *v9)(_QWORD, __int64, _QWORD *); // rdi
  unsigned int v10; // eax
  unsigned int v11; // esi
  void (__fastcall *v12)(_QWORD); // rdi
  __int64 (__fastcall ***v14)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7
    && (v8 = sub_180013968((__int64)v7, a1),
        sub_18005E914(&v14, v8),
        (v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14) != 0LL) )
  {
    v9 = **v14;
    if ( (char *)v9 == (char *)sub_18010F670 )
      v10 = sub_18010F670(v14, a2, a3);
    else
      v10 = v9(v14, a2, a3);
    v11 = v10;
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v3 )
  {
    v12 = (void (__fastcall *)(_QWORD))(*v3)[2];
    if ( (char *)v12 == (char *)sub_18010F5F0 )
      sub_18010F5F0(v3);
    else
      v12(v3);
  }
  return v11;
}
