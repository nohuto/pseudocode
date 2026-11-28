/*
 * XREFs of ?_Tidy@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180087C18
 * Callers:
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180087378 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180087434 (--1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry___::resize_::_1_::catch$0 @ 0x1800BDD5C (_std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox_ea_1800BDD5C.c)
 *     _std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry___::resize_::_1_::catch$0 @ 0x1800BDEA4 (_std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox_ea_1800BDEA4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
