/*
 * XREFs of ??$_Uninitialized_default_fill_n1@PEAULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180076410
 * Callers:
 *     std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_10bbb72fb20e5d54e6ab9416f36945f0___ @ 0x180075630 (std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox--ErrorEventDa.c)
 * Callees:
 *     memset @ 0x180079ADE (memset.c)
 */

char *__fastcall std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>(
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
