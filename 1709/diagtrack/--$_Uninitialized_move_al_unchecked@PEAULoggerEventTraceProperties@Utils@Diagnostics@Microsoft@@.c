/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800953AC
 * Callers:
 *     std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x180095244 (std--vector_Microsoft--Diagnostics--Utils--LoggerEventTraceProperties_std--allocator_Microsoft--.c)
 * Callees:
 *     ??$construct@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@U1234@@?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@QEAAXPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180095484 (--$construct@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@U1234@@-$allocator@ULogger.c)
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // r11

  v4 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::construct<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties,Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>(
          a1,
          a3,
          v4);
        a3 = v5 + 4216;
        v4 = v6 + 4216;
      }
      while ( v4 != v7 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
