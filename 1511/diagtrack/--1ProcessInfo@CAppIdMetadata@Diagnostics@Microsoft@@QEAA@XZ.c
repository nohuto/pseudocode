/*
 * XREFs of ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077E58
 * Callers:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBUProcessKey@@@Z @ 0x180077C04 (-QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA-AV-$shared_ptr@$$CBV-$basic.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083594 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$list@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180083860 (--1-$list@U-$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate_::_1_::dtor$2 @ 0x180094718 (_Microsoft--Diagnostics--CAppIdMetadata--InlineUpdate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetProcess_::_1_::dtor$0 @ 0x180094CE0 (_Microsoft--Diagnostics--CAppIdMetadata--GetProcess_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor$4 @ 0x180097EA8 (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningSessionUserSid_--_1_--dtor$4.c)
 *     ??1?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800DD19C (--1-$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$unordered_multimap@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800DD228 (--1-$unordered_multimap@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$eq.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo(void **this)
{
  std::wstring::_Tidy(this + 7, 1, 0LL);
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(this + 4);
}
