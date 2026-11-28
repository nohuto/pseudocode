/*
 * XREFs of ??1?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800FEC78
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor$1 @ 0x180092DC5 (_Microsoft--Diagnostics--CAppIdCache--GetCacheEntry_--_1_--dtor$1.c)
 *     _std::make_pair_unsigned___int64_&___ptr64_Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry__::_1_::dtor$0 @ 0x180097EE3 (_std--make_pair_unsigned___int64_-___ptr64_Microsoft--Diagnostics--CAppIdCache--AppIdCacheEntry_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>::~pair<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
    (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(a1 + 8),
    a2);
}
