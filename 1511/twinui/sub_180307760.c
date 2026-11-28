/*
 * XREFs of sub_180307760 @ 0x180307760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 */

__int64 __fastcall sub_180307760(__int64 a1, _DWORD *a2)
{
  int v3; // r9d
  _BYTE v5[24]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), v5);
  if ( v3 >= 0 && (unsigned int)sub_1802CCBAC((__int64)v5, (__int64)&xmmword_18063D268) )
    *a2 = 0;
  return (unsigned int)v3;
}
