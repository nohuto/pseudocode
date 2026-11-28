/*
 * XREFs of ?resize@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800BDC9C
 * Callers:
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081CA4 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@U1234@@std@@YAXPEAULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800BD644 (--$_Uninit_def_fill_n@PEAULogEntry@-$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsof.c)
 *     ?_Reserve@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800BDAF8 (-_Reserve@-$vector@ULogEntry@-$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Di.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int64 result; // rax
  __int64 v7; // rbx

  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  result = (__int64)(v4 - *(_QWORD *)a1) >> 5;
  if ( result <= a2 )
  {
    if ( result < a2 )
    {
      std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Reserve(
        a1,
        a2 - result);
      try
      {
        std::_Uninit_def_fill_n<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>,Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>(
          *(char **)(a1 + 8),
          a2 - ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5));
      }
      catch ( ... )
      {
        std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(a1);
        throw;
      }
      result = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
      *(_QWORD *)(a1 + 8) += 32 * (a2 - result);
    }
  }
  else
  {
    v7 = v5 + 32 * a2;
    if ( v7 == v5 )
    {
      *(_QWORD *)(a1 + 8) = v5;
    }
    else if ( v7 != v4 )
    {
      result = v4;
      *(_QWORD *)(a1 + 8) = v7;
    }
  }
  return result;
}
