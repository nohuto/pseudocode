/*
 * XREFs of ?PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x18010428C
 * Callers:
 *     ?Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801039EC (-Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?Connect@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180103B50 (-Connect@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReadCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1801044AC (-ReadCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCIoRequest.c)
 *     ?Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801045D0 (-Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Send@CAgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z @ 0x1801046E8 (-Send@CAgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$_Buynode@PEAU_OVERLAPPED@@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAU_OVERLAPPED@@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@1@@Z @ 0x1800FF3DC (--$_Buynode@PEAU_OVERLAPPED@@AEAV-$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@-$_Tree_.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800FF5C8 (--$_Insert_nohint@AEAU-$pair@$$CB_KV-$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@.c)
 *     _lambda_fdc1b01051f0a89c3bfb76867ed365dc_::operator() @ 0x1801038B8 (_lambda_fdc1b01051f0a89c3bfb76867ed365dc_--operator().c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::PerformIo(__int64 a1, __int64 a2, __int64 a3)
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
  char v20; // [rsp+30h] [rbp-79h] BYREF
  __int128 v21; // [rsp+38h] [rbp-71h] BYREF
  _Mtx_t v22; // [rsp+48h] [rbp-61h] BYREF
  char v23; // [rsp+50h] [rbp-59h]
  char v24; // [rsp+58h] [rbp-51h]
  __int64 v25; // [rsp+60h] [rbp-49h]
  __int64 v26; // [rsp+68h] [rbp-41h]
  _BYTE pData[32]; // [rsp+70h] [rbp-39h] BYREF
  _Mtx_t *v28; // [rsp+90h] [rbp-19h]
  int v29; // [rsp+98h] [rbp-11h]
  int v30; // [rsp+9Ch] [rbp-Dh]
  __int128 *v31; // [rsp+A0h] [rbp-9h]
  int v32; // [rsp+A8h] [rbp-1h]
  int v33; // [rsp+ACh] [rbp+3h]
  char *v34; // [rsp+B0h] [rbp+7h]
  int v35; // [rsp+B8h] [rbp+Fh]
  int v36; // [rsp+BCh] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v25 = -2LL;
  v26 = a3;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v8 = *(char **)a2;
    v22 = (_Mtx_t)(*(_QWORD *)a2 + 48LL);
    v28 = &v22;
    v29 = 8;
    v30 = 0;
    *(_QWORD *)&v21 = *(_QWORD *)a1;
    v31 = &v21;
    v32 = 8;
    v33 = 0;
    v20 = *v8;
    v34 = &v20;
    v35 = 1;
    v36 = 0;
    TlgWrite(v6, &unk_1801CD76E, (LPCGUID)8, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  *(_QWORD *)&v21 = *(_QWORD *)a2 + 48LL;
  v9 = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::_Buynode<_OVERLAPPED *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest> &>(
         a1 + 96,
         &v21,
         a2);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>> &,std::_Tree_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>,void *> *>(
    (__int64 *)(a1 + 96),
    (__int64)&v21,
    v10,
    (_QWORD *)(v9 + 32),
    v9);
  if ( v23 )
  {
    v11 = _Mtx_unlock(v22);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  StartThreadpoolIo(*(PTP_IO *)(a1 + 160));
  *(_QWORD *)&v21 = a2;
  *((_QWORD *)&v21 + 1) = a1;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)&v22, &v21);
  v12 = *(_QWORD *)(a3 + 56);
  if ( !v12 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 16LL))(v12, a2);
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
      (void *)0xA3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)(unsigned int)v13);
    if ( v24 )
    {
      v24 = 0;
      lambda_fdc1b01051f0a89c3bfb76867ed365dc_::operator()((__int64)&v22);
    }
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
