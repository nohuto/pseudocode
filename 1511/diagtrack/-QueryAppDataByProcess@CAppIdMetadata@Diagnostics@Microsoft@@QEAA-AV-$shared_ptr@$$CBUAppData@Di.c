/*
 * XREFs of ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180034000
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1AEBVJsonConstIterator@@@Z @ 0x180033370 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800340B8 (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$_Resetp@$$CBUAppData@Diagnostics@Microsoft@@@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAAXPEBUAppData@Diagnostics@Microsoft@@@Z @ 0x180077F24 (--$_Resetp@$$CBUAppData@Diagnostics@Microsoft@@@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(__int64 a1, _QWORD *a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 344);
  v8 = a1 + 344;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 344));
  v9 = 1;
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, &v10, a3);
  if ( v10 == *(_QWORD *)(a1 + 208) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::_Resetp<Microsoft::Diagnostics::AppData const>(a2);
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v8);
  }
  else
  {
    Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(a1, a2, v10 + 56);
    LeaveCriticalSection(v6);
  }
  return a2;
}
