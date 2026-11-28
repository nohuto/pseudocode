/*
 * XREFs of sub_180292DA0 @ 0x180292DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802934F4 @ 0x1802934F4 (sub_1802934F4.c)
 */

__int64 __fastcall sub_180292DA0(__int64 a1)
{
  _DWORD *v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v2 > 5u )
    sub_1800AEDB0((__int64)v2, byte_180645439, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  sub_1802934F4(a1 - 56);
  return 0LL;
}
