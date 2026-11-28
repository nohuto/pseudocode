/*
 * XREFs of ??0CAgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180103460
 * Callers:
 *     ??$make_shared@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgentManager@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@std@@YA?AV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@0@$$QEBQEAVCAgentManager@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800FF840 (--$make_shared@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgentManager@23@AEAV-$unique_any_t@V.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@XZ @ 0x1801018D0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessG.c)
 *     ?Initialize@CAgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x180103CD0 (-Initialize@CAgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801050E8 (-reset@-$unique_storage@U-$resource_policy@_KP6AH_K@Z$1-closesocket@@YAH0@ZU-$integral_constant@.c)
 */

// Hidden C++ exception states: #wind=6
char *__fastcall Microsoft::Diagnostics::CAgentTransport::CAgentTransport(char *pv, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdx
  const void *Src[4]; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)pv = -1LL;
  *((_QWORD *)pv + 1) = a2;
  _Mtx_init_in_situ((_Mtx_t)(pv + 16), 258);
  *((_QWORD *)pv + 12) = 0LL;
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 12) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buyheadnode();
  pv[112] = 6;
  *((_DWORD *)pv + 29) = 0;
  pv[120] = 0;
  *((_WORD *)pv + 76) = 0;
  *((_QWORD *)pv + 20) = 0LL;
  *((_QWORD *)pv + 23) = 0LL;
  *((_QWORD *)pv + 24) = 7LL;
  *((_WORD *)pv + 84) = 0;
  std::wstring::wstring(Src, L"AgentSocketTestMode");
  pv[200] = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)Src);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v5 = *a3;
  *a3 = -1LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>::reset(
    pv,
    v5);
  Microsoft::Diagnostics::CAgentTransport::Initialize(pv);
  return pv;
}
