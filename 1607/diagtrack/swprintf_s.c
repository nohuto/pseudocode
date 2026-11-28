/*
 * XREFs of swprintf_s @ 0x180051A38
 * Callers:
 *     ??$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800206D4 (--$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18008CAD0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ?QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z @ 0x1800919F8 (-QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z.c)
 *     ??$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18009D170 (--$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 *     ??$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x1800DA874 (--$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ??$AppendNumberString@_N@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DF25C (--$AppendNumberString@_N@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 *     ??$AppendNumberString@F@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@F@Z @ 0x1800FFC38 (--$AppendNumberString@F@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180127540 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180050584 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x1800517C6 (__stdio_common_vswprintf_s.c)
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
