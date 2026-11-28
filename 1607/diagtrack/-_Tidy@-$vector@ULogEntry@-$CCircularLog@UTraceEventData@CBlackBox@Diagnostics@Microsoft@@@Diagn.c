/*
 * XREFs of ?_Tidy@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180082F40
 * Callers:
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180050204 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry___::resize_::_1_::catch$0 @ 0x18005B94D (_std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox_ea_18005B94D.c)
 *     ??1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082D20 (--1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry___::resize_::_1_::catch$0 @ 0x1800A89BE (_std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox_ea_1800A89BE.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 40LL, 0x28uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
