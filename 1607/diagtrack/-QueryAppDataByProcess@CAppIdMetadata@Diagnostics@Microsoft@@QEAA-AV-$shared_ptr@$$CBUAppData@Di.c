/*
 * XREFs of ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180020480
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18001F860 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800200CC (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 432);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 432));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess((_QWORD *)a1, &v11, a3);
  if ( v11 == *(_QWORD *)(a1 + 344) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v9 = _Mtx_unlock(v6);
    if ( !v9 )
      return a2;
    goto LABEL_5;
  }
  Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(v8, a2, v11 + 56);
  v9 = _Mtx_unlock(v6);
  if ( v9 )
LABEL_5:
    std::_Throw_C_error(v9);
  return a2;
}
