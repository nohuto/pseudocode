/*
 * XREFs of ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002EB0
 * Callers:
 *     ??$make_unique@VCEscalationEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VCEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180002DE0 (--$make_unique@VCEscalationEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCEscalati.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1800031AC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@UProviderInfo@CLookupCon.c)
 *     ??4?$HandleT@UWaitThreadPoolWorkTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x180003204 (--4-$HandleT@UWaitThreadPoolWorkTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z.c)
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ??0?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEAV01@@Z @ 0x18000DF10 (--0-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEAV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18000DF8C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x1800376D4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=11
char *__fastcall Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine(char *pv)
{
  __int64 v2; // rcx
  HANDLE EventW; // rax
  const char *v4; // r9
  __int64 v5; // rax
  PTP_POOL Threadpool; // rbx
  _TP_POOL *v7; // rcx
  wil::details::in1diag3 *v8; // r9
  PTP_WORK ThreadpoolWork; // rax
  const char *v10; // r9
  __int64 v11; // rdx
  _QWORD v13[2]; // [rsp+30h] [rbp-61h] BYREF
  _QWORD v14[7]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v15[32]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE Src[32]; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v14[5] = -2LL;
  v14[6] = pv;
  *((_QWORD *)pv + 1) = 0LL;
  *(_QWORD *)pv = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)pv + 2) = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::`vftable';
  *((_QWORD *)pv + 3) = 0LL;
  *((_QWORD *)pv + 13) = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::`vftable';
  *((_QWORD *)pv + 14) = 0LL;
  *((_QWORD *)pv + 15) = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  *((_QWORD *)pv + 16) = 0LL;
  *((_QWORD *)pv + 17) = 0LL;
  *((_QWORD *)pv + 18) = 0LL;
  *((_QWORD *)pv + 17) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>>::_Buyheadnode(pv);
  *((_QWORD *)pv + 19) = 0LL;
  *((_QWORD *)pv + 20) = 0LL;
  *((_QWORD *)pv + 19) = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(v2, 0LL, 0LL);
  _InterlockedExchange((volatile __int32 *)pv + 42, 0);
  utl::recursive_mutex::recursive_mutex((utl::recursive_mutex *)(pv + 176));
  _InterlockedExchange((volatile __int32 *)pv + 42, 0);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x20,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
      v4);
    goto LABEL_12;
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach(pv, EventW);
  if ( (dword_180176FE4 & 1) == 0 )
  {
    dword_180176FE4 |= 1u;
    std::wstring::wstring(&unk_180176FE8, L"DiagTrack_*");
    atexit(Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_2_::_dynamic_atexit_destructor_for__k_searchPattern__);
  }
  std::wstring::wstring(Src, L"%temp%");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
  v14[0] = &std::_Func_impl<std::_Callable_obj<_lambda_a89d0cf8dd5e0b0564674c13d314c2f8_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v14[3] = v14;
  v5 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(v15, v14);
  Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(Src, &unk_180176FE8, 1LL, v5, v14);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v14);
  Threadpool = CreateThreadpool(0LL);
  if ( Threadpool != *((PTP_POOL *)pv + 3) )
  {
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(pv + 16);
    *((_QWORD *)pv + 3) = Threadpool;
  }
  v7 = (_TP_POOL *)*((_QWORD *)pv + 3);
  v8 = retaddr;
  if ( !v7 )
  {
LABEL_12:
    wil::details::in1diag3::Throw_GetLastError(
      v8,
      (void *)0x2F,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
      (const char *)v8);
    __debugbreak();
  }
  SetThreadpoolThreadMaximum(v7, 0x10u);
  *((_DWORD *)pv + 8) = 3;
  *((_QWORD *)pv + 5) = 0LL;
  *((_QWORD *)pv + 6) = 0LL;
  *((_QWORD *)pv + 7) = 0LL;
  *((_QWORD *)pv + 8) = 0LL;
  *((_QWORD *)pv + 9) = 0LL;
  *((_QWORD *)pv + 10) = 0LL;
  *((_DWORD *)pv + 22) = 0;
  *((_DWORD *)pv + 23) = 1;
  *((_DWORD *)pv + 24) = 72;
  if ( pv + 32 != *((char **)pv + 14) )
  {
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(pv + 104);
    *((_QWORD *)pv + 14) = pv + 32;
  }
  *(_QWORD *)(*((_QWORD *)pv + 14) + 8LL) = *((_QWORD *)pv + 3);
  *(_QWORD *)(*((_QWORD *)pv + 14) + 32LL) = &_ImageBase;
  ThreadpoolWork = CreateThreadpoolWork(
                     Microsoft::Diagnostics::CEscalationEngine::WorkerCallback,
                     pv,
                     *((PTP_CALLBACK_ENVIRON *)pv + 14));
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x43,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
      v10);
    JUMPOUT(0x18009A752LL);
  }
  v13[0] = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  v13[1] = ThreadpoolWork;
  Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::operator=(pv + 120, v13);
  v13[0] = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(v13);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(Src, v11, 0LL);
  return pv;
}
