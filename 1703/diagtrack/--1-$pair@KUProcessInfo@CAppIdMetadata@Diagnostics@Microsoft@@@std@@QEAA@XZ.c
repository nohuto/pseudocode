/*
 * XREFs of ??1?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800CBDC4
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$1 @ 0x18008E83C (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::~pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 8;
  std::wstring::_Tidy_deallocate_only(a1 + 64);
  return Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)(v1 + 32));
}
