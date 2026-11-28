/*
 * XREFs of ??$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA?AU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@0@AEA_K$$QEAUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@Z @ 0x1800781B8
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x18003A794 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 * Callees:
 *     ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078240 (--1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800784A0 (--0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_pair<unsigned __int64 &,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>(
        _QWORD *a1,
        __int64 *a2,
        const struct Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *a3)
{
  __int64 v5; // [rsp+30h] [rbp-A8h]
  _BYTE v6[136]; // [rsp+38h] [rbp-A0h] BYREF

  v5 = *a2;
  Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(
    (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)v6,
    a3);
  *a1 = v5;
  Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(
    (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(a1 + 1),
    (const struct Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)v6);
  Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)v6);
  return a1;
}
