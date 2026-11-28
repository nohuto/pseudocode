/*
 * XREFs of ??$_Uninit_def_fill_n@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_KV?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@U123@@std@@YAXPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_KAEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180049E18
 * Callers:
 *     ?resize@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180049B58 (-resize@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEventTra.c)
 * Callees:
 *     memset @ 0x18005187C (memset.c)
 */

void *__fastcall std::_Uninit_def_fill_n<Microsoft::Diagnostics::LoggerEventTraceProperties *,unsigned __int64,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>,Microsoft::Diagnostics::LoggerEventTraceProperties>(
        char *a1,
        __int64 a2)
{
  __int64 v2; // rdi
  void *result; // rax

  v2 = a2;
  try
  {
    if ( a2 )
    {
      do
      {
        if ( a1 )
        {
          result = memset(a1, 0, 0x1078uLL);
          *(_DWORD *)a1 = 4216;
          *((_DWORD *)a1 + 11) = 0x20000;
          *((_DWORD *)a1 + 29) = 2168;
          *((_DWORD *)a1 + 28) = 120;
        }
        a1 += 4216;
        --v2;
      }
      while ( v2 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
