/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180072CE8
 * Callers:
 *     std::vector_Microsoft::Diagnostics::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::LoggerEventTraceProperties___::_Resize__lambda_91eedb90e6f7d13eedc6dad17999ea11___ @ 0x180072BE0 (std--vector_Microsoft--Diagnostics--LoggerEventTraceProperties_std--allocator_Microsoft--Diagnos.c)
 * Callees:
 *     ??$construct@ULoggerEventTraceProperties@Diagnostics@Microsoft@@U123@@?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@QEAAXPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x180142EC0 (--$construct@ULoggerEventTraceProperties@Diagnostics@Microsoft@@U123@@-$allocator@ULoggerEventTr.c)
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::LoggerEventTraceProperties *,Microsoft::Diagnostics::LoggerEventTraceProperties *,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>>(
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
