/*
 * XREFs of ??$_Uninitialized_default_fill_n1@PEAULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800F2C68
 * Callers:
 *     std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry___::_Resize__lambda_d26cfdad9fac69f87b2c76be1e585b5d___ @ 0x1800F2AFC (std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox--TraceEventDa.c)
 * Callees:
 *     memset @ 0x180079ADE (memset.c)
 */

char *__fastcall std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>(
        char *a1,
        __int64 a2)
{
  try
  {
    while ( a2 )
    {
      if ( a1 )
        memset(a1, 0, 0x28uLL);
      --a2;
      a1 += 40;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
