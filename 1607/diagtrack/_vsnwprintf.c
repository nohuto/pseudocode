/*
 * XREFs of _vsnwprintf @ 0x1800518AC
 * Callers:
 *     StringVPrintfWorkerW @ 0x180011D08 (StringVPrintfWorkerW.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180019C5C (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     StringVPrintfWorkerW_0 @ 0x180046CDC (StringVPrintfWorkerW_0.c)
 *     StringVPrintfWorkerW_1 @ 0x180047144 (StringVPrintfWorkerW_1.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x18010CAA0 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180050584 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x1800517BA (_o___stdio_common_vswprintf_0.c)
 */

int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, 0LL, Args);
  if ( result < 0 )
    return -1;
  return result;
}
