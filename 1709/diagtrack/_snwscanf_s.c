/*
 * XREFs of _snwscanf_s @ 0x180006C64
 * Callers:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x180149EE8 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x180005898 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x180006972 (_o___stdio_common_vswscanf_0.c)
 */

int snwscanf_s(const wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v6 | 1, Buffer, BufferCount, Format, 0LL, va);
}
