/*
 * XREFs of _vsnwprintf @ 0x180079AF8
 * Callers:
 *     StringVPrintfWorkerW @ 0x1800194BC (StringVPrintfWorkerW.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x18005E760 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     StringVPrintfWorkerW_0 @ 0x180062A30 (StringVPrintfWorkerW_0.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x18016C628 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     StringVPrintfWorkerW_1 @ 0x18016FE7C (StringVPrintfWorkerW_1.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180078640 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x180079A76 (_o___stdio_common_vswprintf_0.c)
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
