/*
 * XREFs of sub_1800E4650 @ 0x1800E4650
 * Callers:
 *     sub_180047FEC @ 0x180047FEC (sub_180047FEC.c)
 *     sub_18005B7D8 @ 0x18005B7D8 (sub_18005B7D8.c)
 *     sub_1800E4604 @ 0x1800E4604 (sub_1800E4604.c)
 *     sub_1801EEA30 @ 0x1801EEA30 (sub_1801EEA30.c)
 *     sub_18022BB7C @ 0x18022BB7C (sub_18022BB7C.c)
 *     sub_180296BD4 @ 0x180296BD4 (sub_180296BD4.c)
 * Callees:
 *     sub_1800A3EC8 @ 0x1800A3EC8 (sub_1800A3EC8.c)
 *     sub_1800E4720 @ 0x1800E4720 (sub_1800E4720.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 */

__int64 __fastcall sub_1800E4650(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, int a7, int a8, __int64 a9)
{
  char v9; // bl
  __int64 result; // rax
  __int64 v11; // r8
  _BYTE pExceptionObject[144]; // [rsp+80h] [rbp-1558h] BYREF
  __int64 v13; // [rsp+110h] [rbp-14C8h]
  __int64 v14; // [rsp+118h] [rbp-14C0h]
  _BYTE v15[144]; // [rsp+120h] [rbp-14B8h] BYREF
  _BYTE v16[4096]; // [rsp+5B0h] [rbp-1028h] BYREF

  v9 = !a7 && qword_180761508;
  result = sub_1800E4720(a1, a2, a3, a4, a5, a6, a7, a8, a9, v9, (__int64)v16);
  if ( a7 == 4 )
    __fastfail(7u);
  if ( !a7 )
  {
    if ( v9 )
      qword_180761508(v15, v16);
    v13 = 0LL;
    v14 = 0LL;
    sub_1800A3EC8((__int64)pExceptionObject, (__int64)v15, v11);
    throw (wil::ResultException *)pExceptionObject;
  }
  return result;
}
