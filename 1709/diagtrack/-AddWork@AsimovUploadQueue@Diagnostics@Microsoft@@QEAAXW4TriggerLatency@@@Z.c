/*
 * XREFs of ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180050AC4
 * Callers:
 *     ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x1800508A8 (--RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$_Push_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004DAEC (--$_Push_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefin.c)
 *     ??$emplace_back@AEAW4TriggerLatency@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAW4TriggerLatency@@@Z @ 0x18004DFCC (--$emplace_back@AEAW4TriggerLatency@@@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$a.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18004FC74 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800504D0 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ @ 0x180052C44 (-clear@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AddWork(__int64 a1, char a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // eax
  int v8; // eax
  _BYTE v9[4]; // [rsp+38h] [rbp-19h] BYREF
  int v10; // [rsp+3Ch] [rbp-15h] BYREF
  _Mtx_t v11; // [rsp+40h] [rbp-11h] BYREF
  char v12; // [rsp+48h] [rbp-9h]
  _Mtx_t v13; // [rsp+50h] [rbp-1h] BYREF
  char v14; // [rsp+58h] [rbp+7h]
  __int64 v15; // [rsp+60h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+68h] [rbp+17h] BYREF
  int *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]
  char v20; // [rsp+C0h] [rbp+6Fh] BYREF

  v20 = a2;
  v15 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (struct _Mtx_internal_imp_t *)(a1 + 88));
  if ( !*(_BYTE *)(a1 + 216) )
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v9,
      0x927C0u);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v10 = a2;
      v17 = &v10;
      v18 = 4;
      v19 = 0;
      TlgWrite(v4, &unk_1801DE743, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::emplace_back<enum TriggerLatency &>(
      (_QWORD *)(a1 + 168),
      &v20);
    std::_Push_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      *(_QWORD *)(a1 + 168),
      *(_QWORD *)(a1 + 176));
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::clear(a1 + 224);
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue((Microsoft::Diagnostics::AsimovUploadQueue *)a1);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v9);
  }
  if ( v12 )
  {
    v7 = _Mtx_unlock(v11);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  if ( v14 )
  {
    v8 = _Mtx_unlock(v13);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
