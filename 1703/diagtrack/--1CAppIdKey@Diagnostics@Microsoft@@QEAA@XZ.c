/*
 * XREFs of ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013364
 * Callers:
 *     ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180011DAC (--1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180033040 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004DEC4 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetProcess_::_1_::dtor$1 @ 0x18008E85C (_Microsoft--Diagnostics--CAppIdMetadata--GetProcess_--_1_--dtor$1.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate_::_1_::dtor$4 @ 0x180106A52 (_Microsoft--Diagnostics--CAppIdMetadata--InlineUpdate_--_1_--dtor$4.c)
 *     ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180106AA4 (-QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagn.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath_::_1_::dtor$1 @ 0x180106BD3 (_Microsoft--Diagnostics--CAppIdMetadata--QueryAppDataByPath_--_1_--dtor$1.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180153F2C (--1UtcJsonEtwReader@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(Microsoft::Diagnostics::CAppIdKey *this)
{
  std::wstring::_Tidy_deallocate_only((char *)this + 64);
  std::wstring::_Tidy_deallocate_only((char *)this + 32);
  std::wstring::_Tidy_deallocate_only(this);
}
