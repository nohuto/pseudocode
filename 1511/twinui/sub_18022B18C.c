/*
 * XREFs of sub_18022B18C @ 0x18022B18C
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801437B8 @ 0x1801437B8 (sub_1801437B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char sub_18022B18C()
{
  _QWORD *v0; // rax
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = sub_1801437B8();
  v1 = (_DWORD *)v0[1];
  if ( *v1 > 5u )
  {
    LOBYTE(v0) = sub_18010E4F4((__int64)v1, 0x200000000000LL);
    if ( (_BYTE)v0 )
      LOBYTE(v0) = sub_1800AEDB0(v2, byte_180641B4E, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return (char)v0;
}
