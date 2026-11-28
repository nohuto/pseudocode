/*
 * XREFs of sub_180049194 @ 0x180049194
 * Callers:
 *     sub_18000AFA0 @ 0x18000AFA0 (sub_18000AFA0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 sub_180049194()
{
  __int64 result; // rax
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  result = sub_1800AF43C();
  v1 = *(_DWORD **)(result + 8);
  if ( *v1 > 5u )
  {
    result = sub_18010E4F4(v1, 0x400000000000LL);
    if ( (_BYTE)result )
      return sub_1800AEDB0(v2, &unk_18064AF0E, 0LL, 0LL, 2, v3);
  }
  return result;
}
