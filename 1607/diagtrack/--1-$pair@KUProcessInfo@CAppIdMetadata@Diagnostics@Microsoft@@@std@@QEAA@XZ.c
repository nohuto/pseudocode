/*
 * XREFs of ??1?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007E05C
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$1 @ 0x180056FB5 (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::~pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(
        __int64 a1)
{
  return Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)(a1 + 40));
}
