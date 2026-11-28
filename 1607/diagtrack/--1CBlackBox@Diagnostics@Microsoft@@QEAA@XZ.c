/*
 * XREFs of ??1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082D20
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$1 @ 0x1800563DA (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180082F40 (-_Tidy@-$vector@ULogEntry@-$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagn.c)
 */

void __fastcall Microsoft::Diagnostics::CBlackBox::~CBlackBox(Microsoft::Diagnostics::CBlackBox *this)
{
  std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy((char *)this + 64);
  std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy((char *)this + 32);
  std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::_Tidy(this);
}
