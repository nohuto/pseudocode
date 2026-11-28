/*
 * XREFs of ?resize@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x18004A12C
 * Callers:
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800196C0 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004A078 (-_Reserve@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Di.c)
 *     ??$_Uninit_def_fill_n@PEAULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@U1234@@std@@YAXPEAULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004A22C (--$_Uninit_def_fill_n@PEAULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsof.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  unsigned __int64 result; // rax
  __int64 v7; // rcx

  v4 = *(_QWORD *)(a1 + 8);
  v5 = v4 - *(_QWORD *)a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v7 = v5 / 40;
  if ( v5 / 40 > a2 )
  {
    result = 5 * (a2 - v7);
    *(_QWORD *)(a1 + 8) = v4 + 40 * (a2 - v7);
  }
  else if ( v5 / 40 < a2 )
  {
    std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::_Reserve(
      a1,
      a2 - v7);
    try
    {
      std::_Uninit_def_fill_n<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>,Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>(*(void **)(a1 + 8));
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(a1);
      throw;
    }
    result = 40 * (a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 40LL);
    *(_QWORD *)(a1 + 8) += result;
  }
  return result;
}
