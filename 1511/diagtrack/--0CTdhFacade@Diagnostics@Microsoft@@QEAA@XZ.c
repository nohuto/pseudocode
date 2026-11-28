/*
 * XREFs of ??0CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006DAA8
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D6F0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1800031AC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@UProviderInfo@CLookupCon.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x18000D544 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18000D544.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@XZ @ 0x18006DBAC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@UCProviderState@CEventSo.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x18006DDFC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@_NW4ScenarioAct.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CTdhFacade *__fastcall Microsoft::Diagnostics::CTdhFacade::CTdhFacade(
        Microsoft::Diagnostics::CTdhFacade *this)
{
  __int64 v2; // rcx
  ULONGLONG v3; // rax
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp+10h] BYREF
  char *v6; // [rsp+60h] [rbp+18h]

  UnbiasedTime = (ULONGLONG)this;
  *(_QWORD *)this = 0LL;
  v6 = (char *)this + 8;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>>::_Buyheadnode();
  v6 = (char *)this + 24;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Buyheadnode();
  _InterlockedExchange64((volatile __int64 *)this + 5, -1LL);
  _InterlockedExchange((volatile __int32 *)this + 12, 0);
  _InterlockedExchange((volatile __int32 *)this + 13, 0);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = L"api-ms-win-eventing-tdh-l1-1-0.dll";
  *((_QWORD *)this + 10) = L"tdh.dll";
  *((_BYTE *)this + 88) = 0;
  *((_QWORD *)this + 12) = (char *)this + 64;
  *((_QWORD *)this + 13) = "TdhGetEventInformation";
  *((_QWORD *)this + 14) = 0LL;
  *((_BYTE *)this + 120) = 0;
  v6 = (char *)this + 128;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 16) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Buyheadnode(L"tdh.dll");
  v6 = (char *)this + 144;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 18) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode(v2);
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v3 = UnbiasedTime >> 20;
  *((_DWORD *)this + 13) = UnbiasedTime >> 20;
  *((_DWORD *)this + 12) = v3;
  return this;
}
