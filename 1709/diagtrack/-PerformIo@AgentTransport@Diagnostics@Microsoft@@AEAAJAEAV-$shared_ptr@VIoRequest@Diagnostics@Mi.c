/*
 * XREFs of ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800AE4CC
 * Callers:
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800ADC2C (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800ADD90 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800AE6E4 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800AE7FC (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z @ 0x1800AE914 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x180098400 (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     ??$_Buynode@PEAU_OVERLAPPED@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAU_OVERLAPPED@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@1@@Z @ 0x1800AD178 (--$_Buynode@PEAU_OVERLAPPED@@AEAV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@-$_Tree_c.c)
 *     _lambda_11c10a725a039d694246792925cf5b29_::operator() @ 0x1800AD8C0 (_lambda_11c10a725a039d694246792925cf5b29_--operator().c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::PerformIo(__int64 a1, __int64 *a2, __int64 a3)
{
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r9
  char *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // rcx
  char v20; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-61h] BYREF
  char v22; // [rsp+48h] [rbp-51h]
  _Mtx_t v23; // [rsp+50h] [rbp-49h] BYREF
  char v24; // [rsp+58h] [rbp-41h]
  __int64 v25; // [rsp+60h] [rbp-39h]
  __int64 v26; // [rsp+68h] [rbp-31h]
  _BYTE pData[32]; // [rsp+70h] [rbp-29h] BYREF
  _Mtx_t *v28; // [rsp+90h] [rbp-9h]
  int v29; // [rsp+98h] [rbp-1h]
  int v30; // [rsp+9Ch] [rbp+3h]
  _QWORD *v31; // [rsp+A0h] [rbp+7h]
  int v32; // [rsp+A8h] [rbp+Fh]
  int v33; // [rsp+ACh] [rbp+13h]
  char *v34; // [rsp+B0h] [rbp+17h]
  int v35; // [rsp+B8h] [rbp+1Fh]
  int v36; // [rsp+BCh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v25 = -2LL;
  v26 = a3;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v8 = (char *)*a2;
    v23 = (_Mtx_t)(*a2 + 48);
    v28 = &v23;
    v29 = 8;
    v30 = 0;
    v21[0] = *(_QWORD *)a1;
    v31 = v21;
    v32 = 8;
    v33 = 0;
    v20 = *v8;
    v34 = &v20;
    v35 = 1;
    v36 = 0;
    TlgWrite(v6, &unk_1801E3FF3, (LPCGUID)8, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v21[0] = *a2 + 48;
  v9 = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Buynode<_OVERLAPPED *,std::shared_ptr<Microsoft::Diagnostics::IoRequest> &>(
         a1 + 96,
         v21,
         a2);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
    (__int64 *)(a1 + 96),
    (__int64)v21,
    v10,
    (_QWORD *)(v9 + 32),
    v9);
  if ( v24 )
  {
    v11 = _Mtx_unlock(v23);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  StartThreadpoolIo(*(PTP_IO *)(a1 + 160));
  v21[0] = a2;
  v21[1] = a1;
  v22 = 1;
  v12 = *(_QWORD *)(a3 + 56);
  if ( !v12 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 16LL))(v12, a2);
  v15 = v13;
  if ( v13 >= 0 )
  {
    v19 = *(_QWORD *)(a3 + 56);
    if ( v19 )
    {
      LOBYTE(v14) = v19 != a3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, v14);
      *(_QWORD *)(a3 + 56) = 0LL;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x99,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)(unsigned int)v13);
    v22 = 0;
    lambda_11c10a725a039d694246792925cf5b29_::operator()((__int64)v21);
    v17 = *(_QWORD *)(a3 + 56);
    if ( v17 )
    {
      LOBYTE(v16) = v17 != a3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, v16);
      *(_QWORD *)(a3 + 56) = 0LL;
    }
    return v15;
  }
}
