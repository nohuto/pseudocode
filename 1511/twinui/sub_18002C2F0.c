/*
 * XREFs of sub_18002C2F0 @ 0x18002C2F0
 * Callers:
 *     sub_18002BE10 @ 0x18002BE10 (sub_18002BE10.c)
 * Callees:
 *     sub_18005F99C @ 0x18005F99C (sub_18005F99C.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_18002C2F0(__int64 a1, __int64 a2)
{
  _BYTE v4[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_BYTE *)(a1 + 152) )
    return 1;
  sub_18005F99C(a1 - 232, v4, a1 - 184);
  return (unsigned __int8)sub_1800DA6B4(v4, a2) == 0;
}
