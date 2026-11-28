/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180094430
 * Callers:
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___ @ 0x1800940F4 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--TriggerEventDa.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 */

char *__fastcall std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>(
        char *a1,
        __int64 a2)
{
  try
  {
    while ( a2 )
    {
      if ( a1 )
        memset(a1, 0, 0x30uLL);
      --a2;
      a1 += 48;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
