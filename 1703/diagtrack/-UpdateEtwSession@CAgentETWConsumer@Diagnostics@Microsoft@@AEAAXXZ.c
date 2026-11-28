/*
 * XREFs of ?UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015CEB8
 * Callers:
 *     ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4 (-ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180034CA8 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_stri.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180054E70 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800552FC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ @ 0x180055A24 (-UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180058264 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180058264.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180058304 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_180058304.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$?0U?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAU?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@1@@Z @ 0x18015941C (--$-0U-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_ea_18015941C.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CAgentETWConsumer::UpdateEtwSession(
        Microsoft::Diagnostics::CAgentETWConsumer *this)
{
  bool v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // r8
  void **v6; // r14
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  const WCHAR *v9; // rsi
  __int64 *v10; // rax
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int v14; // eax
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  __int64 *v17; // rax
  __int64 *i; // rax
  void *v19; // rcx
  __int64 v20; // rcx
  void **v21; // rbx
  void *v22; // rcx
  __int64 v23; // rcx
  __int64 *v24; // rdi
  __int64 *v25; // rbx
  int v26; // eax
  __int64 *v27; // rax
  __int64 *j; // rax
  int v29; // eax
  void *v30; // [rsp+38h] [rbp-49h] BYREF
  __int64 v31; // [rsp+40h] [rbp-41h]
  void *v32; // [rsp+48h] [rbp-39h] BYREF
  __int64 v33; // [rsp+50h] [rbp-31h]
  __int64 v34; // [rsp+58h] [rbp-29h] BYREF
  _Mtx_t v35; // [rsp+60h] [rbp-21h] BYREF
  char v36; // [rsp+68h] [rbp-19h]
  __int64 v37; // [rsp+70h] [rbp-11h]
  _BYTE pData[32]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v39[16]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v37 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v35,
    (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 584));
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>(
    &v30,
    (_QWORD *)*(&xmmword_18024C518 + 1) + 12,
    v2);
  v32 = 0LL;
  v33 = 0LL;
  v32 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode(
          v4,
          v3,
          v5);
  Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings(
    (__int64 **)this + 83,
    &v30,
    *((double *)this + 89),
    (__int64)&v32);
  v6 = (void **)((char *)this + 680);
  v7 = (__int64 *)*((_QWORD *)this + 85);
  v8 = (__int64 *)*v7;
  while ( v8 != v7 )
  {
    v9 = (const WCHAR *)(v8 + 4);
    v10 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
            (__int64 *)&v30,
            &v34,
            v8 + 4);
    if ( (void *)*v10 == v30 )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        if ( (unsigned __int64)v8[7] < 8 )
          v11 = (const WCHAR *)(v8 + 4);
        else
          v11 = *(const WCHAR **)v9;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3347, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v14 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAgentETWConsumer *, __int64))(*(_QWORD *)this + 24LL))(
              this,
              v8[8]);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x107,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)(unsigned int)v14);
    }
    else if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
    {
      if ( (unsigned __int64)v8[7] >= 8 )
        v9 = *(const WCHAR **)v9;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v9);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3386, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !*((_BYTE *)v8 + 25) )
    {
      v17 = (__int64 *)v8[2];
      if ( *((_BYTE *)v17 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v8 = i;
        v8 = i;
      }
      else
      {
        do
        {
          v8 = v17;
          v17 = (__int64 *)*v17;
        }
        while ( !*((_BYTE *)v17 + 25) );
      }
    }
  }
  if ( v6 != &v30 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)this + 85);
    v19 = *v6;
    *v6 = v30;
    v30 = v19;
    v20 = *((_QWORD *)this + 86);
    *((_QWORD *)this + 86) = v31;
    v31 = v20;
  }
  v21 = (void **)((char *)this + 696);
  if ( (void **)((char *)this + 696) != &v32 )
  {
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 87);
    v22 = *v21;
    *v21 = v32;
    v32 = v22;
    v23 = *((_QWORD *)this + 88);
    *((_QWORD *)this + 88) = v33;
    v33 = v23;
  }
  v24 = (__int64 *)*v6;
  v25 = *(__int64 **)*v6;
  while ( v25 != v24 )
  {
    v26 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAgentETWConsumer *, __int64, __int64))(*(_QWORD *)this + 16LL))(
            this,
            v25[8],
            -1LL);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)(unsigned int)v26);
    if ( !*((_BYTE *)v25 + 25) )
    {
      v27 = (__int64 *)v25[2];
      if ( *((_BYTE *)v27 + 25) )
      {
        for ( j = (__int64 *)v25[1]; !*((_BYTE *)j + 25) && v25 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v25 = j;
        v25 = j;
      }
      else
      {
        do
        {
          v25 = v27;
          v27 = (__int64 *)*v27;
        }
        while ( !*((_BYTE *)v27 + 25) );
      }
    }
  }
  Microsoft::Diagnostics::CThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 7504));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (_QWORD **)&v32,
    &v34,
    *(_QWORD **)v32,
    v32);
  std::_Deallocate((char *)v32, 1uLL, 0x30uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(&v30);
  std::_Deallocate((char *)v30, 1uLL, 0x50uLL);
  if ( v36 )
  {
    v29 = _Mtx_unlock(v35);
    if ( v29 )
      std::_Throw_C_error(v29);
  }
}
