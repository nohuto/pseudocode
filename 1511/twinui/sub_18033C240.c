/*
 * XREFs of sub_18033C240 @ 0x18033C240
 * Callers:
 *     sub_18033B04C @ 0x18033B04C (sub_18033B04C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_18033ADD0 @ 0x18033ADD0 (sub_18033ADD0.c)
 */

__int64 __fastcall sub_18033C240(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 v5; // rax
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0;
  sub_1802F02D0(a1 + 22);
  sub_1802F02D0(a1 + 23);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 80LL))(*a1) )
  {
    v2 = *a1;
    v8[0] = 0LL;
    v8[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 56LL))(v2, v8);
    v6 = result;
    if ( (int)result < 0 )
      return result;
    v4 = *a1;
    v7[0] = &v6;
    v7[1] = a1;
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    sub_18033ADD0(v5 + 216, (__int64)v7);
  }
  return v6;
}
