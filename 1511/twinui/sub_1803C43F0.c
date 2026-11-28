/*
 * XREFs of sub_1803C43F0 @ 0x1803C43F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 sub_1803C43F0()
{
  _DWORD *v0; // rcx
  __int64 v1; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (_DWORD *)*((_QWORD *)sub_1800AF43C() + 1);
  if ( *v0 > 5u && sub_18010E4F4((__int64)v0, 0x400000000000LL) )
    sub_1800AEDB0(v1, byte_18064A29C, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  return 2147500033LL;
}
