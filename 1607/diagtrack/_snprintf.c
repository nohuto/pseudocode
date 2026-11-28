/*
 * XREFs of _snprintf @ 0x180051A90
 * Callers:
 *     ?JsonRenderFloat@@YAINPEAD@Z @ 0x18010BD80 (-JsonRenderFloat@@YAINPEAD@Z.c)
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18010BE00 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180050584 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vsprintf_0 @ 0x1800517AE (_o___stdio_common_vsprintf_0.c)
 */

int snprintf(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_0(*v6 | 1, Buffer, BufferCount, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
