/*
 * XREFs of ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001CF00
 * Callers:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18001F860 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800461F8 (--1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetProcess_::_1_::dtor$1 @ 0x180056FDC (_Microsoft--Diagnostics--CAppIdMetadata--GetProcess_--_1_--dtor$1.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B280C (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate_::_1_::dtor$4 @ 0x1800B350C (_Microsoft--Diagnostics--CAppIdMetadata--InlineUpdate_--_1_--dtor$4.c)
 *     ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B36E8 (-QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagn.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath_::_1_::dtor$1 @ 0x1800B3800 (_Microsoft--Diagnostics--CAppIdMetadata--QueryAppDataByPath_--_1_--dtor$1.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x1800FD30C (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(Microsoft::Diagnostics::CAppIdKey *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  LOBYTE(a2) = 1;
  std::wstring::_Tidy((char *)this + 64, a2, 0LL);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy((char *)this + 32, v3, 0LL);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(this, v4, 0LL);
}
