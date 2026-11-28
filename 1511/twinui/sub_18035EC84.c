/*
 * XREFs of sub_18035EC84 @ 0x18035EC84
 * Callers:
 *     sub_18035DFB0 @ 0x18035DFB0 (sub_18035DFB0.c)
 *     sub_18035E390 @ 0x18035E390 (sub_18035E390.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18035F014 @ 0x18035F014 (sub_18035F014.c)
 */

BOOL sub_18035EC84()
{
  __int64 v0; // rcx
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  sub_18035F014();
  if ( (unsigned int)dword_18075E260 > 5 && sub_18010E4F4((__int64)&dword_18075E260, 0x200000000000LL) )
    sub_1800AEDB0(v0, byte_1806496EB, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
  return LockWorkStation();
}
