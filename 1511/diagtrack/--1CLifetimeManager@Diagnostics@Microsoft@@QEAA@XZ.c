/*
 * XREFs of ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180087378
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x180099B30 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x1800092DC (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?_Tidy@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180087C18 (-_Tidy@-$vector@ULogEntry@-$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagn.c)
 *     ??1COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7708 (--1COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CLifetimeManager::~CLifetimeManager(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  qword_180176D60 = (__int64)&Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&qword_180176D60);
  qword_180176CD0 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&qword_180176CD0);
  qword_180176CB8 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&qword_180176CB8);
  qword_180176CA0 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&qword_180176CA0);
  qword_180176C88 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&qword_180176C88);
  Microsoft::Diagnostics::COptionalApiHelper::~COptionalApiHelper((Microsoft::Diagnostics::COptionalApiHelper *)&unk_180176BE0);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy((__int64)&xmmword_180176BC0);
  std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(&xmmword_180176BA0);
  std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::_Tidy(&xmmword_180176B80);
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(&qword_180176B68);
}
