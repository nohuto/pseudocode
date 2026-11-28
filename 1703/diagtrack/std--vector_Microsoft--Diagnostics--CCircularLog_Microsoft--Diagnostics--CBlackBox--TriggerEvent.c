/*
 * XREFs of std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_81d97821a703ad577e3af1480911784d___ @ 0x1800F2990
 * Callers:
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E638 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_default_fill_n1@PEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800F2CC8 (--$_Uninitialized_default_fill_n1@PEAULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagno.c)
 *     ?_Change_array@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_K1@Z @ 0x1800F3188 (-_Change_array@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microso.c)
 */

unsigned __int64 __fastcall std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_81d97821a703ad577e3af1480911784d___(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  char *v10; // r15

  v4 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 48LL;
  v5 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v7 = v5 / 48;
  if ( a2 <= v5 / 48 )
  {
    if ( a2 <= v4 )
    {
      if ( a2 == v4 )
        return result;
      result = *(_QWORD *)a1 + 48 * a2;
    }
    else
    {
      result = std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>(*(void **)(a1 + 8));
    }
    *(_QWORD *)(a1 + 8) = result;
  }
  else
  {
    if ( a2 > 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 >> 1;
    if ( v7 <= 0x555555555555555LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < a2 )
        v9 = a2;
    }
    else
    {
      v9 = a2;
    }
    v10 = (char *)std::_Allocate(v9, 0x30uLL);
    try
    {
      std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>(&v10[48 * v4]);
      memmove(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v10, v9, 0x30uLL);
      throw;
    }
    return std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::_Change_array(
             a1,
             v10,
             a2,
             v9,
             -2LL);
  }
  return result;
}
