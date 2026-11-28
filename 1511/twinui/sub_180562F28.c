/*
 * XREFs of sub_180562F28 @ 0x180562F28
 * Callers:
 *     sub_18051FD98 @ 0x18051FD98 (sub_18051FD98.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180562F90 @ 0x180562F90 (sub_180562F90.c)
 */

__int64 __fastcall sub_180562F28(__int64 a1, const WCHAR *a2)
{
  __int64 result; // rax
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = sub_18005C208(Buffer, 260LL, L"%s*", a1);
  if ( (int)result >= 0 )
    return sub_180562F90(a2, (PCWSTR)Buffer);
  return result;
}
