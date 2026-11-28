/*
 * XREFs of ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DDE4
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetProcess_::_1_::dtor$0 @ 0x180056FD0 (_Microsoft--Diagnostics--CAppIdMetadata--GetProcess_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate_::_1_::dtor$2 @ 0x1800B34F4 (_Microsoft--Diagnostics--CAppIdMetadata--InlineUpdate_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo(
        Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *this)
{
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)this + 4);
}
