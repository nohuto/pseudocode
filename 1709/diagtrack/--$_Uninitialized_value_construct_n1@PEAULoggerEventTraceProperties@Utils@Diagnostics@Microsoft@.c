/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@_KV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180095404
 * Callers:
 *     std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x180095244 (std--vector_Microsoft--Diagnostics--Utils--LoggerEventTraceProperties_std--allocator_Microsoft--.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 */

char *__fastcall std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,unsigned __int64,std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
        char *a1,
        __int64 a2)
{
  try
  {
    while ( a2 )
    {
      if ( a1 )
      {
        memset(a1, 0, 0x1078uLL);
        *(_DWORD *)a1 = 4216;
        *((_DWORD *)a1 + 11) = 0x20000;
        *((_DWORD *)a1 + 29) = 120;
        *((_DWORD *)a1 + 28) = 2168;
      }
      --a2;
      a1 += 4216;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
