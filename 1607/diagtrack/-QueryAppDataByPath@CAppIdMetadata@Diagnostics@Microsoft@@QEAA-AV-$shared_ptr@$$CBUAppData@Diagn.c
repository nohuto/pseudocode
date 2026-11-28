/*
 * XREFs of ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B36E8
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ?SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079CC (-SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001CF00 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800200CC (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180045B04 (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180045BDC (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // eax
  void *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v11[2]; // [rsp+28h] [rbp-A1h] BYREF
  __int64 v12; // [rsp+38h] [rbp-91h] BYREF
  char v13; // [rsp+40h] [rbp-89h]
  __int64 v14; // [rsp+48h] [rbp-81h]
  _QWORD *v15; // [rsp+50h] [rbp-79h]
  _BYTE v16[32]; // [rsp+60h] [rbp-69h] BYREF
  _WORD v17[8]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v18; // [rsp+90h] [rbp-39h]
  __int64 v19; // [rsp+98h] [rbp-31h]
  __int16 v20; // [rsp+A0h] [rbp-29h]
  __int64 v21; // [rsp+B0h] [rbp-19h]
  __int64 v22; // [rsp+B8h] [rbp-11h]
  __int16 v23; // [rsp+C0h] [rbp-9h]
  __int64 v24; // [rsp+D0h] [rbp+7h]
  __int64 v25; // [rsp+D8h] [rbp+Fh]
  __int64 v26; // [rsp+E0h] [rbp+17h]

  v14 = -2LL;
  v15 = a2;
  v12 = a1 + 432;
  v6 = _Mtx_lock((_Mtx_t)(a1 + 432));
  std::_Check_C_return(v6);
  v13 = 1;
  v19 = 7LL;
  v18 = 0LL;
  v17[0] = 0;
  v22 = 7LL;
  v21 = 0LL;
  v20 = 0;
  v25 = 7LL;
  v24 = 0LL;
  v23 = 0;
  v26 = 0LL;
  v7 = (void *)std::wstring::wstring((__int64)v16, a3);
  Microsoft::Diagnostics::CDeviceTicket::SetTarget(v17, v7);
  Microsoft::Diagnostics::CAppIdCache::GetCacheEntry((_QWORD *)(a1 + 192), v11, (__int64)v17);
  Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(v8, a2, (__int64)v11);
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(v11);
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v17, v9);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v12);
  return a2;
}
