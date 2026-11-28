/*
 * XREFs of ?resize@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180081F00
 * Callers:
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081CA4 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@U1234@@std@@YAXPEAULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180081FD8 (--$_Uninit_def_fill_n@PEAULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsof.c)
 *     ?_Reserve@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180082028 (-_Reserve@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Di.c)
 *     ?erase@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x1800BDC34 (-erase@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagn.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = a1;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  result = (unsigned __int64)((unsigned __int128)((v4 - v5) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63;
  v7 = (v4 - v5) / 36;
  if ( v7 > a2 )
    return std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::erase(
             a1,
             &v9,
             v5 + 36 * a2);
  if ( v7 < a2 )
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
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy(v9);
      throw;
    }
    v8 = a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 36LL;
    result = 9 * v8;
    *(_QWORD *)(a1 + 8) += 36 * v8;
  }
  return result;
}
