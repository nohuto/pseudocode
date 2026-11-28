/*
 * XREFs of ?resize@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800BDD84
 * Callers:
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081CA4 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@U1234@@std@@YAXPEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800BD6A8 (--$_Uninit_def_fill_n@PEAULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Micros.c)
 *     ?_Reserve@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800BDB78 (-_Reserve@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // r9
  __int64 v5; // r10
  signed __int64 v6; // r8
  unsigned __int64 result; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx

  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  v6 = v4 - *(_QWORD *)a1;
  result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v6 / 40 <= a2 )
  {
    if ( v6 / 40 < a2 )
    {
      std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::_Reserve(
        (__int64 *)a1,
        a2 - v6 / 40);
      try
      {
        std::_Uninit_def_fill_n<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>,Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>(
          *(char **)(a1 + 8),
          a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 40LL);
      }
      catch ( ... )
      {
        std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(a1);
        throw;
      }
      v9 = a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 40LL;
      result = 5 * v9;
      v8 = *(_QWORD *)(a1 + 8) + 40 * v9;
      goto LABEL_6;
    }
  }
  else
  {
    result = 5 * a2;
    v8 = v5 + 40 * a2;
    if ( v8 == v5 )
    {
      *(_QWORD *)(a1 + 8) = v5;
      return result;
    }
    if ( v8 != v4 )
    {
      result = v4;
LABEL_6:
      *(_QWORD *)(a1 + 8) = v8;
    }
  }
  return result;
}
