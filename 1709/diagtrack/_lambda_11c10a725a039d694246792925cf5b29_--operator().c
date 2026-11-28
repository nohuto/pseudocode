/*
 * XREFs of _lambda_11c10a725a039d694246792925cf5b29_::operator() @ 0x1800AD8C0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___::_ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___ @ 0x1800AD8A8 (wil--details--ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___--_ScopeExitFn__lambda_11c1.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800AE4CC (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBQEAX@Z @ 0x1800AF27C (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_11c10a725a039d694246792925cf5b29_::operator()(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-68h] BYREF
  _Mtx_t v7; // [rsp+38h] [rbp-60h] BYREF
  char v8; // [rsp+40h] [rbp-58h]
  __int64 v9; // [rsp+48h] [rbp-50h]
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v9 = -2LL;
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v6 = **(_QWORD **)a1 + 48LL;
    v11 = &v6;
    v12 = 8;
    v13 = 0;
    TlgWrite(v2, &unk_1801E404F, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CancelThreadpoolIo(*(PTP_IO *)(*(_QWORD *)(a1 + 8) + 160LL));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)(*(_QWORD *)(a1 + 8) + 16LL));
  v6 = **(_QWORD **)a1 + 48LL;
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::erase(
    *(_QWORD *)(a1 + 8) + 96LL,
    &v6);
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
