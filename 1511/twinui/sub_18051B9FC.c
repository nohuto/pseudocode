/*
 * XREFs of sub_18051B9FC @ 0x18051B9FC
 * Callers:
 *     sub_18051B0C0 @ 0x18051B0C0 (sub_18051B0C0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18051B924 @ 0x18051B924 (sub_18051B924.c)
 *     sub_18053BF04 @ 0x18053BF04 (sub_18053BF04.c)
 */

__int64 __fastcall sub_18051B9FC(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 104) )
  {
    sub_18051B924(a1, (__int64)v3);
    return sub_18053BF04(*(_QWORD *)(a1 + 104), v3);
  }
  return result;
}
