/*
 * XREFs of ??$_Uninitialized_default_fill_n1@PEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800F2CC8
 * Callers:
 *     std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_81d97821a703ad577e3af1480911784d___ @ 0x1800F2990 (std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox--TriggerEvent.c)
 * Callees:
 *     memset @ 0x180079ADE (memset.c)
 */

char *__fastcall std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>(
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
