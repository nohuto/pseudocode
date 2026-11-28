/*
 * XREFs of ??0CAgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z @ 0x18010330C
 * Callers:
 *     ??$make_unique@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgent@23@@std@@YA?AV?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@0@$$QEBQEAVCAgent@Diagnostics@Microsoft@@@Z @ 0x1800FF928 (--$make_unique@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgent@23@@std@@YA-AV-$unique_ptr@VCA.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@XZ @ 0x1801018D0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessG.c)
 *     ?CreateSocket@CAgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180103BFC (-CreateSocket@CAgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U.c)
 *     ?Initialize@CAgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x180103CD0 (-Initialize@CAgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::CAgentTransport *__fastcall Microsoft::Diagnostics::CAgentTransport::CAgentTransport(
        Microsoft::Diagnostics::CAgentTransport *this,
        struct Microsoft::Diagnostics::IAgentIoReceiver *a2)
{
  const void *Src[4]; // [rsp+38h] [rbp-30h] BYREF

  *(_QWORD *)this = -1LL;
  *((_QWORD *)this + 1) = a2;
  _Mtx_init_in_situ((Microsoft::Diagnostics::CAgentTransport *)((char *)this + 16), 258);
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buyheadnode();
  *((_BYTE *)this + 112) = 6;
  *((_DWORD *)this + 29) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 7LL;
  *((_WORD *)this + 84) = 0;
  std::wstring::wstring(Src, L"AgentSocketTestMode");
  *((_BYTE *)this + 200) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)Src);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  Microsoft::Diagnostics::CAgentTransport::CreateSocket(this, this);
  Microsoft::Diagnostics::CAgentTransport::Initialize(this);
  return this;
}
