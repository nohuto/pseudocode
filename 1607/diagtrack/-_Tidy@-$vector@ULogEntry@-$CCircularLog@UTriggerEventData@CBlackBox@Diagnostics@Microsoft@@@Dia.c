/*
 * XREFs of ?_Tidy@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180082F98
 * Callers:
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180050204 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082D20 (--1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry___::resize_::_1_::catch$0 @ 0x1800A8AB9 (_std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox_ea_1800A8AB9.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::_Tidy(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 48LL, 0x30uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
