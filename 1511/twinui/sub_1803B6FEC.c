/*
 * XREFs of sub_1803B6FEC @ 0x1803B6FEC
 * Callers:
 *     sub_1803B65BC @ 0x1803B65BC (sub_1803B65BC.c)
 *     sub_1803B6AA0 @ 0x1803B6AA0 (sub_1803B6AA0.c)
 *     sub_1803B75F4 @ 0x1803B75F4 (sub_1803B75F4.c)
 *     sub_1803B7C20 @ 0x1803B7C20 (sub_1803B7C20.c)
 * Callees:
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803B6FEC(const WCHAR *a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v4[4]; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  sub_1800B37D4((__int64)v4, a1);
  if ( (int)Bcp47GetDirectionality(v4[0], &v3) >= 0 )
    return v3 == 1;
  return v1;
}
