/*
 * XREFs of sub_180591164 @ 0x180591164
 * Callers:
 *     sub_180591118 @ 0x180591118 (sub_180591118.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char sub_180591164()
{
  char v0; // bl
  BOOL IsMember; // [rsp+20h] [rbp-20h] BYREF
  _DWORD SidToCheck[4]; // [rsp+28h] [rbp-18h] BYREF

  SidToCheck[0] = 257;
  SidToCheck[1] = 83886080;
  SidToCheck[2] = 18;
  v0 = 1;
  if ( !CheckTokenMembership(0LL, SidToCheck, &IsMember) || !IsMember )
    return 0;
  return v0;
}
