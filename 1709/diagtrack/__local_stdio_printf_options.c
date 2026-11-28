/*
 * XREFs of __local_stdio_printf_options @ 0x180005890
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180005870 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1800058A0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180006894 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x1800069F4 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180006A58 (vswprintf_s.c)
 *     _vsnprintf_s @ 0x180006AB8 (_vsnprintf_s.c)
 *     _vscwprintf @ 0x180006B20 (_vscwprintf.c)
 *     swprintf_s @ 0x180006B68 (swprintf_s.c)
 *     _snprintf @ 0x180006BBC (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
