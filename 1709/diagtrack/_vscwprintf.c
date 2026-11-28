/*
 * XREFs of _vscwprintf @ 0x180006B20
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1801469B8 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x18015B62C (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180005890 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x180006966 (_o___stdio_common_vswprintf_0.c)
 */

int __cdecl vscwprintf(const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v4; // rax
  int result; // eax

  v4 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v4 | 2, 0LL, 0LL, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
