/*
 * XREFs of sub_18004A380 @ 0x18004A380
 * Callers:
 *     sub_18001DB2C @ 0x18001DB2C (sub_18001DB2C.c)
 * Callees:
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180012D00 @ 0x180012D00 (sub_180012D00.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_DWORD *__fastcall sub_18004A380(_DWORD *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(__int64, int, __int64); // rsi
  int v7; // eax
  volatile signed __int32 *v9; // [rsp+20h] [rbp-29h] BYREF
  __int128 v10; // [rsp+28h] [rbp-21h]
  _BYTE v11[24]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v12; // [rsp+58h] [rbp+Fh]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  v9 = 0LL;
  sub_1800150B8(&v9);
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 112LL);
  if ( v4 == sub_180012D00 )
    v5 = sub_180012D00(a2);
  else
    v5 = ((__int64 (__fastcall *)(__int64, volatile signed __int32 **))v4)(a2, &v9);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v9 + 24LL);
    if ( v6 == sub_1800119C0 )
      v7 = sub_1800119C0((__int64)v9, 4, (__int64)v11);
    else
      v7 = v6((__int64)v9, 4, (__int64)v11);
    if ( v7 >= 0 )
    {
      v10 = v12;
      *(_OWORD *)a1 = v12;
    }
  }
  sub_1800150B8(&v9);
  return a1;
}
