/*
 * XREFs of ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB54C
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetProcess_::_1_::dtor$0 @ 0x18008E850 (_Microsoft--Diagnostics--CAppIdMetadata--GetProcess_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate_::_1_::dtor$1 @ 0x180106A2E (_Microsoft--Diagnostics--CAppIdMetadata--InlineUpdate_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo(
        Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *this)
{
  std::wstring::_Tidy_deallocate_only((__int64)this + 56);
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)this + 4);
}
