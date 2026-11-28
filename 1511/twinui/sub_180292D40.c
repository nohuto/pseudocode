/*
 * XREFs of sub_180292D40 @ 0x180292D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 sub_180292D40()
{
  _DWORD *v0; // rcx
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v0 > 5u )
    sub_1800AEDB0((__int64)v0, byte_18064558F, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
  return 0LL;
}
