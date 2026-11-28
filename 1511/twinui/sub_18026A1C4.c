/*
 * XREFs of sub_18026A1C4 @ 0x18026A1C4
 * Callers:
 *     sub_180268D00 @ 0x180268D00 (sub_180268D00.c)
 *     sub_180268F20 @ 0x180268F20 (sub_180268F20.c)
 *     sub_180269040 @ 0x180269040 (sub_180269040.c)
 *     sub_180269160 @ 0x180269160 (sub_180269160.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18026A1C4(HSTRING string1, HSTRING string2, HSTRING *newString)
{
  HRESULT v6; // ebx
  HSTRING newStringa; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string2a; // [rsp+40h] [rbp-28h]

  *newString = 0LL;
  WindowsDeleteString(0LL);
  newStringa = 0LL;
  string2a = 0LL;
  sub_1800AD4D8(&hstringHeader, (PCWSTR)asc_1805F0A30, 2u, 1u);
  v6 = WindowsConcatString(string1, string2a, &newStringa);
  if ( v6 >= 0 )
    v6 = WindowsConcatString(newStringa, string2, newString);
  WindowsDeleteString(newStringa);
  return (unsigned int)v6;
}
