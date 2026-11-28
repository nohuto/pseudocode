/*
 * XREFs of ??$_Uninitialized_default_fill_n1@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_KV?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@_KAEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800723BC
 * Callers:
 *     std::vector_Microsoft::Diagnostics::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::LoggerEventTraceProperties___::_Resize__lambda_91eedb90e6f7d13eedc6dad17999ea11___ @ 0x180072BE0 (std--vector_Microsoft--Diagnostics--LoggerEventTraceProperties_std--allocator_Microsoft--Diagnos.c)
 * Callees:
 *     memset @ 0x180079ADE (memset.c)
 */

char *__fastcall std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::LoggerEventTraceProperties *,unsigned __int64,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>>(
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
        *((_DWORD *)a1 + 29) = 2168;
        *((_DWORD *)a1 + 28) = 120;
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
