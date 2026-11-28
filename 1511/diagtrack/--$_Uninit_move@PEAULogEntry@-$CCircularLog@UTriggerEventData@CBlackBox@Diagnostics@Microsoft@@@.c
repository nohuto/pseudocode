/*
 * XREFs of ??$_Uninit_move@PEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800BD764
 * Callers:
 *     ?_Reallocate@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800BD9FC (-_Reallocate@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry *,Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry *,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>,Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(a1 + 32);
      }
      a3 += 40LL;
      a1 += 40LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
