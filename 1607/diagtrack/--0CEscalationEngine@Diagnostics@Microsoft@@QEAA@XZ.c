/*
 * XREFs of ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F1D0
 * Callers:
 *     ??$make_unique@VCEscalationEngine@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VCEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18003DDC8 (--$make_unique@VCEscalationEngine@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCEscalation.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180040248 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x1800402A0 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@QEAA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180040300 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?DoForEachDirectoryInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040688 (-DoForEachDirectoryInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     atexit @ 0x180050CFC (atexit.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A9614 (-GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??$?0V_lambda_0fa73085cd2250bcc84d1870e84f1cab_@@_NX@?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@V_lambda_0fa73085cd2250bcc84d1870e84f1cab_@@@Z @ 0x1800CA508 (--$-0V_lambda_0fa73085cd2250bcc84d1870e84f1cab_@@_NX@-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std.c)
 */

// Hidden C++ exception states: #wind=31
char *__fastcall Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine(char *pv)
{
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  _TP_POOL *Threadpool; // rbp
  _TP_POOL *v8; // rsi
  DWORD LastError; // ebx
  DWORD v10; // eax
  PTP_WORK ThreadpoolWork; // rax
  const char *v12; // r9
  _BYTE v14[64]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v15[4]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_QWORD *)pv = 0LL;
  *((_QWORD *)pv + 1) = 0LL;
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 12) = 0LL;
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 14) = 0LL;
  *((_QWORD *)pv + 13) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode();
  *((_QWORD *)pv + 15) = 0LL;
  *((_QWORD *)pv + 16) = 0LL;
  *((_QWORD *)pv + 15) = std::_List_alloc<std::_List_base_types<_GUID>>::_Buynode0(v2, 0LL, 0LL);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 144));
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 224));
  _InterlockedExchange((volatile __int32 *)pv + 34, 0);
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (wil::details **)pv,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
    __debugbreak();
  }
  if ( (dword_1801CF398 & 1) == 0 )
  {
    dword_1801CF398 |= 1u;
    std::wstring::wstring(byte_1801CF3A0, (char *)L"DiagTrack_*");
    atexit(Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_2_::_dynamic_atexit_destructor_for__k_searchPattern__);
  }
  Microsoft::Diagnostics::Utils::GetUtcTemporaryPath(v15);
  LOBYTE(v4) = 0;
  v5 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(v14, v4);
  Microsoft::Diagnostics::Utils::DoForEachDirectoryInPattern(v15, v6, v5);
  Threadpool = CreateThreadpool(0LL);
  v8 = (_TP_POOL *)*((_QWORD *)pv + 1);
  if ( v8 )
  {
    LastError = GetLastError();
    CloseThreadpool(v8);
    SetLastError(LastError);
  }
  *((_QWORD *)pv + 1) = Threadpool;
  if ( !Threadpool )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  SetThreadpoolThreadMaximum(Threadpool, 0x10u);
  *((_DWORD *)pv + 4) = 3;
  *((_QWORD *)pv + 3) = 0LL;
  *((_QWORD *)pv + 4) = 0LL;
  *((_QWORD *)pv + 5) = 0LL;
  *((_QWORD *)pv + 6) = 0LL;
  *((_QWORD *)pv + 7) = 0LL;
  *((_QWORD *)pv + 8) = 0LL;
  *((_DWORD *)pv + 18) = 0;
  *((_DWORD *)pv + 19) = 1;
  *((_DWORD *)pv + 20) = 72;
  if ( *((_QWORD *)pv + 11) )
  {
    v10 = GetLastError();
    SetLastError(v10);
  }
  *((_QWORD *)pv + 11) = pv + 16;
  *((_QWORD *)pv + 3) = *((_QWORD *)pv + 1);
  *(_QWORD *)(*((_QWORD *)pv + 11) + 32LL) = &_ImageBase;
  ThreadpoolWork = CreateThreadpoolWork(
                     Microsoft::Diagnostics::CEscalationEngine::WorkerCallback,
                     pv,
                     *((PTP_CALLBACK_ENVIRON *)pv + 11));
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v12);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
    pv + 96,
    ThreadpoolWork);
  std::wstring::_Tidy(v15, 1, 0LL);
  return pv;
}
