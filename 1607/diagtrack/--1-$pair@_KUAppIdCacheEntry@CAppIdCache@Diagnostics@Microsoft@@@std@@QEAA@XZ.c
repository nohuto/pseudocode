/*
 * XREFs of ??1?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007E074
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor$1 @ 0x18005B1D9 (_Microsoft--Diagnostics--CAppIdCache--GetCacheEntry_--_1_--dtor$1.c)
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
