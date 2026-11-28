/*
 * XREFs of swprintf_s @ 0x180079C6C
 * Callers:
 *     ??$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180034418 (--$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ??$AppendNumberString@_N@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180034548 (--$AppendNumberString@_N@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x1800D8DF8 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ??$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x18012FCA8 (--$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ??$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18017C1D0 (--$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 *     ??$AppendNumberString@F@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@F@Z @ 0x180183128 (--$AppendNumberString@F@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180183AC8 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180078640 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x180079A7C (__stdio_common_vswprintf_s.c)
 */

int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
