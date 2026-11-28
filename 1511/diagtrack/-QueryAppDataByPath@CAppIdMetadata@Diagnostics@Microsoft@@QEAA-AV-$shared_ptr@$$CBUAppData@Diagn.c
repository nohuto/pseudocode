/*
 * XREFs of ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800DD488
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1AEBVJsonConstIterator@@@Z @ 0x180033370 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ?SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007D40 (-SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800340B8 (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x18003A794 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077F80 (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007826C (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 **__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath(__int64 a1, __int64 **a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  __int64 v8; // [rsp+28h] [rbp-A1h] BYREF
  char v9; // [rsp+30h] [rbp-99h]
  __int64 **v10[5]; // [rsp+38h] [rbp-91h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp-69h] BYREF
  void *v12[4]; // [rsp+80h] [rbp-49h] BYREF
  __int16 v13; // [rsp+A0h] [rbp-29h]
  __int64 v14; // [rsp+B0h] [rbp-19h]
  __int64 v15; // [rsp+B8h] [rbp-11h]
  __int16 v16; // [rsp+C0h] [rbp-9h]
  __int64 v17; // [rsp+D0h] [rbp+7h]
  __int64 v18; // [rsp+D8h] [rbp+Fh]
  __int64 v19; // [rsp+E0h] [rbp+17h]

  v10[3] = (__int64 **)-2LL;
  v10[4] = a2;
  v8 = a1 + 344;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 344));
  v9 = 1;
  v12[3] = (void *)7;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  v15 = 7LL;
  v14 = 0LL;
  v13 = 0;
  v18 = 7LL;
  v17 = 0LL;
  v16 = 0;
  v19 = 0LL;
  v6 = std::wstring::wstring(v11, a3);
  Microsoft::Diagnostics::CDeviceTicket::SetTarget(v12, v6);
  Microsoft::Diagnostics::CAppIdCache::GetCacheEntry((__int64 **)(a1 + 64), v10, (__int64)v12);
  Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(a1, a2, (__int64)v10);
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)v10);
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v12);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v8);
  return a2;
}
