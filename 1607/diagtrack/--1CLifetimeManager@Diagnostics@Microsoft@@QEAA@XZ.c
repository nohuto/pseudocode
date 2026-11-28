/*
 * XREFs of ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180050204
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x18005C7C0 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004D078 (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 *     ?_Tidy@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180082F40 (-_Tidy@-$vector@ULogEntry@-$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagn.c)
 *     ?_Tidy@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180082F98 (-_Tidy@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Dia.c)
 *     Pdcv2ActivationClientUnregister @ 0x180082FF0 (Pdcv2ActivationClientUnregister.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CLifetimeManager::~CLifetimeManager(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  if ( *(&pv + 1) )
    Pdcv2ActivationClientUnregister(*(&pv + 1));
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( (char *)qword_1801CEFC0 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_1801CEFC0);
  if ( (char *)qword_1801CEFB0 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_1801CEFB0);
  if ( (char *)qword_1801CEFA0 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_1801CEFA0);
  if ( hLibModule )
    FreeLibrary(hLibModule);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1801CEF20);
  if ( qword_1801CEF00 )
    FreeLibrary(qword_1801CEF00);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1801CEEB0);
  if ( qword_1801CEE90 )
    FreeLibrary(qword_1801CEE90);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1801CEE40);
  std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(&xmmword_1801CEE20);
  std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(&xmmword_1801CEE00);
  std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::_Tidy(&xmmword_1801CEDE0);
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy((__int64 (__fastcall ****)(_QWORD, _QWORD))&qword_1801CEDC8);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1801CED78);
}
