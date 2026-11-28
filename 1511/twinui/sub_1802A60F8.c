/*
 * XREFs of sub_1802A60F8 @ 0x1802A60F8
 * Callers:
 *     sub_180291E10 @ 0x180291E10 (sub_180291E10.c)
 *     sub_180292390 @ 0x180292390 (sub_180292390.c)
 *     sub_1802A6260 @ 0x1802A6260 (sub_1802A6260.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 */

__int64 __fastcall sub_1802A60F8(__int64 a1)
{
  _DWORD *v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v2 > 5u )
    sub_1800AEDB0((__int64)v2, byte_18064850A, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  sub_18028EFE0(a1 + 56);
  return 0LL;
}
