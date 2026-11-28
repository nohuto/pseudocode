/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x1802C4DA0
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1802C4E00 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

bond::detail::basic_string_stream<1024> *__fastcall bond::detail::basic_string_stream<1024>::operator<<(
        bond::detail::basic_string_stream<1024> *this,
        unsigned int value)
{
  char str[256]; // [rsp+20h] [rbp-118h] BYREF

  str[0] = 0;
  sprintf(str, "%u", value);
  return bond::detail::basic_string_stream<1024>::operator<<(this, str);
}
