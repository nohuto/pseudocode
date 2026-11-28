/*
 * XREFs of ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180305824
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180305BA0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18002CD64 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$shared_ptr@Ushared_callback_data@?1??subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@4@V?$function@$$A6AXXZ@6@V?$function@$$A6AX_N@Z@6@@Z@@std@@QEAA@AEBV01@@Z @ 0x180276C0C (--0-$shared_ptr@Ushared_callback_data@-1--subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr.c)
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x1803045D4 (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x1803046C8 (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1803063A4 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ComponentUIPlugin::_MonitorViewlessHostForCrashes(ComponentUIPlugin *this, DWORD a2)
{
  unsigned int LastError; // ebx
  __int64 *v5; // rsi
  HANDLE v6; // rbx
  const char *v7; // r9
  __int64 *v8; // rax
  char *v9; // rax
  int started; // eax
  PVOID pv; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-20h]
  std::_Ref_count_base *v14[2]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void *v16; // [rsp+80h] [rbp+30h] BYREF
  DWORD v17; // [rsp+88h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+90h] [rbp+40h] BYREF
  char *v19; // [rsp+98h] [rbp+48h]

  v17 = a2;
  LastError = 0;
  v5 = (__int64 *)((char *)this + 192);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    (char *)this + 192,
    &v16,
    &v17);
  if ( (void *)*v5 == v16 )
  {
    v16 = 0LL;
    v6 = OpenProcess(0x100000u, 0, a2);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v16);
    v16 = v6;
    if ( (((unsigned __int64)v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 120, (__int64)&v18);
      v8 = std::make_shared<CCrashDetector>(v14);
      std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
        v5,
        (__int64)&pv,
        &v17,
        v8);
      if ( v14[1] )
        std::_Ref_count_base::_Decref(v14[1]);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
      __0__shared_ptr_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__std__QEAA_AEBV01__Z(
        &pv,
        (__int64 *)pv + 3);
      v14[0] = this;
      LODWORD(v14[1]) = a2;
      v16 = 0LL;
      v9 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v19 = v9;
      if ( v9 )
      {
        *(_QWORD *)v9 = &CCrashDetector::CLambdaHandler<_lambda_dff4feda849c052dec1987ad7bd4ce88_>::`vftable';
        *(_OWORD *)(v9 + 8) = *(_OWORD *)v14;
      }
      started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
                  (char *)pv,
                  v6,
                  (struct CCrashDetector::CHandler *)v9);
      LastError = started;
      if ( started < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E4,
          (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)started);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1D5,
                    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                    v7);
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v16);
  }
  return LastError;
}
