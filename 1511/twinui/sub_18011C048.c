/*
 * XREFs of sub_18011C048 @ 0x18011C048
 * Callers:
 *     sub_18011BD30 @ 0x18011BD30 (sub_18011BD30.c)
 * Callees:
 *     sub_18009B680 @ 0x18009B680 (sub_18009B680.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800BEC50 @ 0x1800BEC50 (sub_1800BEC50.c)
 *     sub_18011BE70 @ 0x18011BE70 (sub_18011BE70.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011C048(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi
  _OWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xD0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800BEC50((__int64)v3);
    v9[0] = stru_18060F5E8;
    v9[1] = 0LL;
    v4 = sub_1800AF7EC((_QWORD *)(v2 + 32), v9, 1LL);
    if ( v4 >= 0 )
    {
      v5 = **(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v2;
      if ( (char *)v5 == (char *)sub_18011BE70 )
        v6 = sub_18011BE70(v2, &iid, a1);
      else
        v6 = v5(v2, &iid, a1);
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
    if ( v7 == sub_18009B680 )
      sub_18009B680(v2);
    else
      v7(v2);
  }
  return (unsigned int)v4;
}
