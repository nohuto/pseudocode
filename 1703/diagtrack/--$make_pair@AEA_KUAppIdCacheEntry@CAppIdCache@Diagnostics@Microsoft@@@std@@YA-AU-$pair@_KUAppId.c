/*
 * XREFs of ??$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA?AU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@0@AEA_K$$QEAUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@Z @ 0x180010C74
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180011F80 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 * Callees:
 *     ??0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180011DD4 (--0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

_QWORD *__fastcall std::make_pair<unsigned __int64 &,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  *a1 = *a2;
  Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(a1 + 1, a3);
  return a1;
}
