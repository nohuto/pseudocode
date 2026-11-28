/*
 * XREFs of ?IoCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x180103F0C
 * Callers:
 *     ?StaticIoCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x180104990 (-StaticIoCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180101AC4 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U-$les.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CAgentTransport::IoCompletionCallback(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        int a4,
        char a5)
{
  char **v6; // r14
  char *v7; // rcx
  char *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  char *v17; // [rsp+38h] [rbp-79h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-71h]
  _Mtx_t v19; // [rsp+48h] [rbp-69h] BYREF
  char v20; // [rsp+50h] [rbp-61h]
  __int64 v21; // [rsp+58h] [rbp-59h]
  _QWORD *v22; // [rsp+60h] [rbp-51h]
  _BYTE pData[32]; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 *v24; // [rsp+90h] [rbp-21h]
  int v25; // [rsp+98h] [rbp-19h]
  int v26; // [rsp+9Ch] [rbp-15h]
  int *v27; // [rsp+A0h] [rbp-11h]
  int v28; // [rsp+A8h] [rbp-9h]
  int v29; // [rsp+ACh] [rbp-5h]
  char *v30; // [rsp+B0h] [rbp-1h]
  int v31; // [rsp+B8h] [rbp+7h]
  int v32; // [rsp+BCh] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]
  unsigned __int64 v34; // [rsp+120h] [rbp+6Fh] BYREF
  int v35; // [rsp+128h] [rbp+77h] BYREF

  v35 = a4;
  v34 = a3;
  v21 = -2LL;
  v6 = (char **)(a1 + 96);
  v22 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v7 = (char *)*((_QWORD *)*v6 + 1);
  v8 = *v6;
  while ( !v7[25] )
  {
    if ( *((_QWORD *)v7 + 4) >= v34 )
    {
      v8 = v7;
      v7 = *(char **)v7;
    }
    else
    {
      v7 = (char *)*((_QWORD *)v7 + 2);
    }
  }
  if ( v8 == *v6 || v34 < *((_QWORD *)v8 + 4) )
    v8 = *v6;
  if ( v8 == *v6 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      673LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v9 = (__int64 *)std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                    &v17,
                    v8 + 40);
  v10 = v9[1];
  v9[1] = a2[1];
  a2[1] = v10;
  v11 = *v9;
  *v9 = *a2;
  *a2 = v11;
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::erase(
    v6,
    &v17,
    v8);
  if ( v20 )
  {
    v12 = _Mtx_unlock(v19);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v24 = &v34;
    v25 = 8;
    v26 = 0;
    v27 = &v35;
    v28 = 4;
    v29 = 0;
    v30 = &a5;
    v31 = 8;
    v32 = 0;
    TlgWrite(v13, &unk_1801CD598, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
