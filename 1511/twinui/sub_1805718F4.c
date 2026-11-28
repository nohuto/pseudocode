/*
 * XREFs of sub_1805718F4 @ 0x1805718F4
 * Callers:
 *     sub_1803D0A10 @ 0x1803D0A10 (sub_1803D0A10.c)
 *     sub_1803D0E00 @ 0x1803D0E00 (sub_1803D0E00.c)
 *     sub_1803D0F20 @ 0x1803D0F20 (sub_1803D0F20.c)
 *     sub_180590244 @ 0x180590244 (sub_180590244.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805718F4(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  wchar_t Buffer[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = sub_18005C208(Buffer, 130LL, L"%s!%s", a1);
  if ( (int)result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( Buffer[v7] );
    return sub_1800B2050(v6, v5, (const WCHAR *)Buffer, v7, a2, a3);
  }
  return result;
}
