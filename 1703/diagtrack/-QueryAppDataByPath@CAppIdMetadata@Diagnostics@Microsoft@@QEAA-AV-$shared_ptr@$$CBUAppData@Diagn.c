/*
 * XREFs of ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180106AA4
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x18004E540 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180011E4C (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180011F80 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013364 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x180033C70 (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath(__int64 a1, _QWORD *a2, const void **a3)
{
  void **v6; // rbx
  int v7; // eax
  __int64 v9[2]; // [rsp+28h] [rbp-A1h] BYREF
  _Mtx_t v10; // [rsp+38h] [rbp-91h] BYREF
  char v11; // [rsp+40h] [rbp-89h]
  __int64 v12; // [rsp+48h] [rbp-81h]
  _QWORD *v13; // [rsp+50h] [rbp-79h]
  const void *v14; // [rsp+60h] [rbp-69h] BYREF
  void *v15[4]; // [rsp+80h] [rbp-49h] BYREF
  __int16 v16; // [rsp+A0h] [rbp-29h]
  __int64 v17; // [rsp+B0h] [rbp-19h]
  __int64 v18; // [rsp+B8h] [rbp-11h]
  __int16 v19; // [rsp+C0h] [rbp-9h]
  __int64 v20; // [rsp+D0h] [rbp+7h]
  __int64 v21; // [rsp+D8h] [rbp+Fh]
  __int64 v22; // [rsp+E0h] [rbp+17h]

  v12 = -2LL;
  v13 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 368));
  v15[2] = 0LL;
  v15[3] = (void *)7;
  LOWORD(v15[0]) = 0;
  v17 = 0LL;
  v18 = 7LL;
  v16 = 0;
  v20 = 0LL;
  v21 = 7LL;
  v19 = 0;
  v22 = 0LL;
  v6 = (void **)std::wstring::wstring(&v14, a3);
  std::wstring::operator=(v15, v6);
  std::wstring::_Tidy_deallocate_only((__int64)v6);
  Microsoft::Diagnostics::CAppIdCache::GetCacheEntry((_QWORD *)(a1 + 128), v9, (__int64)v15);
  Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(a1, a2, (__int64)v9);
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(v9);
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v15);
  if ( v11 )
  {
    v7 = _Mtx_unlock(v10);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return a2;
}
