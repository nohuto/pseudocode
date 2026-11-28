/*
 * XREFs of __local_stdio_scanf_options @ 0x180078648
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180078620 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180078650 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1800799A0 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x180079D18 (swscanf_s.c)
 *     _snwscanf_s @ 0x180079D68 (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
