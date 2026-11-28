/*
 * XREFs of sub_18002F53C @ 0x18002F53C
 * Callers:
 *     sub_18002DEA0 @ 0x18002DEA0 (sub_18002DEA0.c)
 * Callees:
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_18002FDC0 @ 0x18002FDC0 (sub_18002FDC0.c)
 *     sub_18002FE10 @ 0x18002FE10 (sub_18002FE10.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002F53C(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 (__fastcall *v5)(__int64, _BYTE *); // rdi
  __int128 *v6; // rax
  __int128 v7; // xmm6
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+28h] [rbp-60h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-38h] BYREF

  v5 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 40LL);
  if ( (char *)v5 == (char *)sub_18002FE10 )
    v6 = (__int128 *)sub_18002FE10(a2, v15);
  else
    v6 = (__int128 *)v5(a2, v15);
  v7 = *v6;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v8 == (char *)sub_18002FDC0 )
    v9 = (__int64 *)sub_18002FDC0(a2, &v12);
  else
    v9 = (__int64 *)v8(a2, &v12);
  v10 = *v9;
  v14 = v7;
  sub_18011EDD0(&v13, v10, 0LL, &v14);
  *a3 = v13;
  sub_18002C5A4(&v12);
  return 0LL;
}
