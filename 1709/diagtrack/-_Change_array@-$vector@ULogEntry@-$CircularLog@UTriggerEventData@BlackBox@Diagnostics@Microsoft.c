/*
 * XREFs of ?_Change_array@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_K1@Z @ 0x1800950D4
 * Callers:
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___ @ 0x1800940F4 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--TriggerEventDa.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 48LL, 0x30uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 48 * a3;
  result = a2 + 48 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
