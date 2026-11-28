/*
 * XREFs of ??1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180159A8C
 * Callers:
 *     ??_GCAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180159EF0 (--_GCAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180058264 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180058264.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D6FD4 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x18010F8D8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18010F8D8.c)
 *     ??1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153C0C (--1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153DB0 (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180153F2C (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?StopConsumer@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015C900 (-StopConsumer@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::CAgentETWConsumer::~CAgentETWConsumer(
        Microsoft::Diagnostics::CAgentETWConsumer *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  _TP_TIMER *v5; // rcx
  void *v6; // rbx
  void *v7; // rdx
  char *v8; // rcx
  wil::details *v9; // rcx
  TRACEHANDLE v10; // rcx
  __int64 *v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = (__int64 *)this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CAgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::CAgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwSessionController'};
  Microsoft::Diagnostics::CAgentETWConsumer::StopConsumer(this);
  v5 = (_TP_TIMER *)*((_QWORD *)this + 952);
  if ( v5 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v5);
  v6 = (void *)*((_QWORD *)this + 951);
  if ( v6 )
  {
    Microsoft::Diagnostics::CEventRateMonitor::~CEventRateMonitor(
      *((Microsoft::Diagnostics::CEventRateMonitor **)this + 951),
      v2,
      v3,
      v4);
    operator delete(v6);
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (_QWORD **)this + 949,
    &v12,
    **((_QWORD ***)this + 949),
    *((_QWORD **)this + 949));
  std::_Deallocate(*((char **)this + 949), 1uLL, 0x30uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 7512));
  Microsoft::Diagnostics::CAsimovSharedPartAState::~CAsimovSharedPartAState((Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 720));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (_QWORD **)this + 87,
    &v11,
    **((_QWORD ***)this + 87),
    *((_QWORD **)this + 87));
  std::_Deallocate(*((char **)this + 87), 1uLL, 0x30uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)this + 85);
  std::_Deallocate(*((char **)this + 85), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::erase(
    (__int64 ***)this + 83,
    &v11,
    **((__int64 ***)this + 83),
    *((__int64 **)this + 83));
  std::_Deallocate(*((char **)this + 83), 1uLL, 0x58uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 584));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 264));
  Microsoft::Diagnostics::CTdhFacade::~CTdhFacade((Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 96));
  v8 = (char *)*((_QWORD *)this + 11);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  v9 = (wil::details *)*((_QWORD *)this + 10);
  if ( v9 )
    wil::details::CloseHandle(v9, v7);
  v10 = *((_QWORD *)this + 9);
  if ( v10 != -1LL )
    CloseTrace(v10);
  std::wstring::_Tidy_deallocate_only((__int64)this + 16);
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IEtwSessionController::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
