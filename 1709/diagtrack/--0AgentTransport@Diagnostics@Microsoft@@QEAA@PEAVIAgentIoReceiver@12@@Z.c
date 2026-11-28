/*
 * XREFs of ??0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z @ 0x1800AD540
 * Callers:
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0B54 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AC274 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800ADE3C (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800ADF10 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@XZ @ 0x1801279E8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessG.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::AgentTransport *__fastcall Microsoft::Diagnostics::AgentTransport::AgentTransport(
        Microsoft::Diagnostics::AgentTransport *this,
        struct Microsoft::Diagnostics::IAgentIoReceiver *a2)
{
  __int64 v3; // rcx
  unsigned __int16 v5[16]; // [rsp+38h] [rbp-30h] BYREF

  *(_QWORD *)this = -1LL;
  *((_QWORD *)this + 1) = a2;
  _Mtx_init_in_situ((Microsoft::Diagnostics::AgentTransport *)((char *)this + 16), 258);
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buyheadnode(v3);
  *((_BYTE *)this + 112) = 7;
  *((_DWORD *)this + 29) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 7LL;
  *((_WORD *)this + 84) = 0;
  std::wstring::wstring((char *)v5, L"AgentSocketTestMode");
  *((_BYTE *)this + 200) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v5);
  std::wstring::_Tidy_deallocate((__int64)v5);
  Microsoft::Diagnostics::AgentTransport::CreateSocket(this, this);
  Microsoft::Diagnostics::AgentTransport::Initialize(this);
  return this;
}
