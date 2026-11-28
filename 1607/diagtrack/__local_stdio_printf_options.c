/*
 * XREFs of __local_stdio_printf_options @ 0x180050584
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180050560 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1800505B0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1800516A8 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x1800518AC (_vsnwprintf.c)
 *     vswprintf_s @ 0x180051914 (vswprintf_s.c)
 *     _vsnprintf_s @ 0x180051978 (_vsnprintf_s.c)
 *     _vscwprintf @ 0x1800519E8 (_vscwprintf.c)
 *     swprintf_s @ 0x180051A38 (swprintf_s.c)
 *     _snprintf @ 0x180051A90 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
