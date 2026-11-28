/*
 * XREFs of sub_1803C6660 @ 0x1803C6660
 * Callers:
 *     sub_1803C60B0 @ 0x1803C60B0 (sub_1803C60B0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char sub_1803C6660()
{
  _QWORD *v0; // rax
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = sub_1800AF43C();
  v1 = (_DWORD *)v0[1];
  if ( *v1 > 5u )
  {
    LOBYTE(v0) = sub_18010E4F4((__int64)v1, 0x400000000000LL);
    if ( (_BYTE)v0 )
      LOBYTE(v0) = sub_1800AEDB0(v2, byte_18064AEE0, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return (char)v0;
}
