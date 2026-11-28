/*
 * XREFs of sub_180436BC0 @ 0x180436BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180438830 @ 0x180438830 (sub_180438830.c)
 */

__int64 __fastcall sub_180436BC0(__int64 a1, HSTRING a2)
{
  __int64 result; // rax
  HSTRING v4; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v5[4]; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2;
  v5[0] = a2;
  result = sub_180438830(a1 - 72, v5, 0LL);
  if ( (int)result >= 0 )
    return sub_180113D20((HSTRING *)(a1 + 256), &v4);
  return result;
}
