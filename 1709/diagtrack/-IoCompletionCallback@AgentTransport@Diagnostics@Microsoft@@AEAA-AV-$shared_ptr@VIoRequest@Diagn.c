/*
 * XREFs of ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800AE14C
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800AEBC0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800A0F00 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsof_ea_1800A0F00.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        int a4,
        char a5)
{
  __int64 **v6; // r14
  __int64 *v7; // rax
  __int64 *v8; // rcx
  __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  char *v18; // [rsp+38h] [rbp-69h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-61h]
  _Mtx_t v20; // [rsp+48h] [rbp-59h] BYREF
  char v21; // [rsp+50h] [rbp-51h]
  __int64 v22; // [rsp+58h] [rbp-49h]
  _QWORD *v23; // [rsp+60h] [rbp-41h]
  _BYTE pData[32]; // [rsp+70h] [rbp-31h] BYREF
  unsigned __int64 *v25; // [rsp+90h] [rbp-11h]
  int v26; // [rsp+98h] [rbp-9h]
  int v27; // [rsp+9Ch] [rbp-5h]
  int *v28; // [rsp+A0h] [rbp-1h]
  int v29; // [rsp+A8h] [rbp+7h]
  int v30; // [rsp+ACh] [rbp+Bh]
  char *v31; // [rsp+B0h] [rbp+Fh]
  int v32; // [rsp+B8h] [rbp+17h]
  int v33; // [rsp+BCh] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]
  unsigned __int64 v35; // [rsp+110h] [rbp+6Fh] BYREF
  int v36; // [rsp+118h] [rbp+77h] BYREF

  v36 = a4;
  v35 = a3;
  v22 = -2LL;
  v6 = (__int64 **)(a1 + 96);
  v23 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v7 = *v6;
  v8 = (__int64 *)(*v6)[1];
  v9 = *v6;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( v8[4] >= v35 )
    {
      v9 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  if ( v9 == v7 || v35 < v9[4] )
    v9 = *v6;
  if ( v9 == v7 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      663LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v18,
    v9 + 5);
  v11 = v10[1];
  v10[1] = a2[1];
  a2[1] = v11;
  v12 = *v10;
  *v10 = *a2;
  *a2 = v12;
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
    v6,
    &v18,
    (char *)v9);
  if ( v21 )
  {
    v13 = _Mtx_unlock(v20);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v25 = &v35;
    v26 = 8;
    v27 = 0;
    v28 = &v36;
    v29 = 4;
    v30 = 0;
    v31 = &a5;
    v32 = 8;
    v33 = 0;
    TlgWrite(v14, &unk_1801E3E1D, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
