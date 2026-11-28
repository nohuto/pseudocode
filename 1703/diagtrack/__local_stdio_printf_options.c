/*
 * XREFs of __local_stdio_printf_options @ 0x180078640
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180078620 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180078650 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1800799A0 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x180079AF8 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180079B5C (vswprintf_s.c)
 *     _vsnprintf_s @ 0x180079BBC (_vsnprintf_s.c)
 *     _vscwprintf @ 0x180079C24 (_vscwprintf.c)
 *     swprintf_s @ 0x180079C6C (swprintf_s.c)
 *     _snprintf @ 0x180079CC0 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
