/*
 * XREFs of ??$_Uninit_def_fill_n@PEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@U1234@@std@@YAXPEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800BD6A8
 * Callers:
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800BDD84 (-resize@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Di.c)
 * Callees:
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

void *__fastcall std::_Uninit_def_fill_n<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>,Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>(
        char *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  void *result; // rax

  v2 = a2;
  try
  {
    if ( a2 )
    {
      do
      {
        if ( a1 )
          result = memset_0(a1, 0, 0x28uLL);
        a1 += 40;
        --v2;
      }
      while ( v2 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
