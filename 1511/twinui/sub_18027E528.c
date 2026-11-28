/*
 * XREFs of sub_18027E528 @ 0x18027E528
 * Callers:
 *     sub_1800F2F30 @ 0x1800F2F30 (sub_1800F2F30.c)
 * Callees:
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char sub_18027E528()
{
  _QWORD *v0; // rax
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = sub_180025128();
  v1 = (_DWORD *)v0[1];
  if ( *v1 > 5u )
  {
    LOBYTE(v0) = sub_18010E4F4((__int64)v1, 0x200000000000LL);
    if ( (_BYTE)v0 )
      LOBYTE(v0) = sub_1800AEDB0(v2, byte_1806421A4, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return (char)v0;
}
