/*
 * XREFs of vswprintf_s @ 0x180079B5C
 * Callers:
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@GPEBGZZ @ 0x18016B99C (--$swprintf_s@$0BA@@@YAHAEAY0BA@GPEBGZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180078640 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x180079A7C (__stdio_common_vswprintf_s.c)
 */

int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
