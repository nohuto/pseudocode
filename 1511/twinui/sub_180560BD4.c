/*
 * XREFs of sub_180560BD4 @ 0x180560BD4
 * Callers:
 *     sub_1804B7BC0 @ 0x1804B7BC0 (sub_1804B7BC0.c)
 *     sub_180560B78 @ 0x180560B78 (sub_180560B78.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180560BD4(__int64 a1)
{
  char v2; // di
  _BYTE v4[24]; // [rsp+20h] [rbp-48h] BYREF
  int v5; // [rsp+38h] [rbp-30h]

  v2 = 1;
  if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 328LL))(a1, 0LL) )
    return 0;
  if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 216LL))(a1, v4) >= 0 )
    return v5 == 2;
  return v2;
}
