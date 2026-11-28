/*
 * XREFs of ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180032C6C
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x18004E540 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180033040 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x180033C70 (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(__int64 a1, _QWORD *a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rdi
  int v7; // eax
  int v8; // eax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 368);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 368));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, &v10, a3);
  if ( v10 == *(_QWORD *)(a1 + 280) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v8 = _Mtx_unlock(v6);
    if ( !v8 )
      return a2;
    goto LABEL_5;
  }
  Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(a1, a2, v10 + 56);
  v8 = _Mtx_unlock(v6);
  if ( v8 )
LABEL_5:
    std::_Throw_C_error(v8);
  return a2;
}
