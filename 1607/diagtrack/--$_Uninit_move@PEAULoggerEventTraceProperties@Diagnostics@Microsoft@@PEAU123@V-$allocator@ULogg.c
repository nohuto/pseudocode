/*
 * XREFs of ??$_Uninit_move@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180049DE8
 * Callers:
 *     ?_Reallocate@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180049D3C (-_Reallocate@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 * Callees:
 *     ??$construct@ULoggerEventTraceProperties@Diagnostics@Microsoft@@U123@@?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@QEAAXPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1800F1008 (--$construct@ULoggerEventTraceProperties@Diagnostics@Microsoft@@U123@@-$allocator@ULoggerEventTr.c)
 */

__int64 __fastcall std::_Uninit_move<Microsoft::Diagnostics::LoggerEventTraceProperties *,Microsoft::Diagnostics::LoggerEventTraceProperties *,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>,Microsoft::Diagnostics::LoggerEventTraceProperties>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r9
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // r11

  v4 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>::construct<Microsoft::Diagnostics::LoggerEventTraceProperties,Microsoft::Diagnostics::LoggerEventTraceProperties>(
          a1,
          a3,
          v4);
        a3 = v6 + 4216;
        v4 = v7 + 4216;
      }
      while ( v4 != v8 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
