/*
 * XREFs of ??0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800AD694
 * Callers:
 *     ??$make_shared@VAgentTransport@Diagnostics@Microsoft@@PEAVAgentManager@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@std@@YA?AV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@0@$$QEAPEAVAgentManager@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18009F37C (--$make_shared@VAgentTransport@Diagnostics@Microsoft@@PEAVAgentManager@23@AEAV-$unique_any_t@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800ADF10 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1800AF364 (-reset@-$unique_storage@U-$resource_policy@_KP6AH_K@Z$1-closesocket@@YAH0@ZU-$integral_constant@.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@XZ @ 0x1801279E8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessG.c)
 */

// Hidden C++ exception states: #wind=6
char *__fastcall Microsoft::Diagnostics::AgentTransport::AgentTransport(char *pv, __int64 a2, __int64 *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int16 v8[16]; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)pv = -1LL;
  *((_QWORD *)pv + 1) = a2;
  _Mtx_init_in_situ((_Mtx_t)(pv + 16), 258);
  *((_QWORD *)pv + 12) = 0LL;
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 12) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buyheadnode(v5);
  pv[112] = 7;
  *((_DWORD *)pv + 29) = 0;
  pv[120] = 0;
  *((_WORD *)pv + 76) = 0;
  *((_QWORD *)pv + 20) = 0LL;
  *((_QWORD *)pv + 23) = 0LL;
  *((_QWORD *)pv + 24) = 7LL;
  *((_WORD *)pv + 84) = 0;
  std::wstring::wstring((char *)v8, L"AgentSocketTestMode");
  pv[200] = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v8);
  std::wstring::_Tidy_deallocate((__int64)v8);
  v6 = *a3;
  *a3 = -1LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>::reset(
    pv,
    v6);
  Microsoft::Diagnostics::AgentTransport::Initialize(pv);
  return pv;
}
